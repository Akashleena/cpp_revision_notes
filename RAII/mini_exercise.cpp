#include <iostream>
#include <memory>
#include <fcntl.h>
#include <unistd.h>
#include <string>

class Logger {
public:
    static std::unique_ptr<Logger> Create(const std::string& log_file_path) {
        int fd = open(log_file_path.c_str(), O_RDWR | O_CREAT | O_TRUNC, 0644);
        if (fd < 0) {
            std::cerr << "Failed to open log file: " << log_file_path << std::endl;
            return nullptr;
        }
        // return std::make_unique<Logger>(fd);// this gave error
        return std::unique_ptr<Logger>(new Logger(fd));
    }

    void Log(const std::string& event) {
        std::cout << "[Logging] " << event << std::endl;
        if (write(fd_, event.c_str(), event.size()) != static_cast<ssize_t>(event.size())) {
            std::cerr << "Failed to write: " << event << std::endl;
        }
        write(fd_, "\n", 1); // newline
    }

    ~Logger() {
        std::cout << "[Destructor] Closing log file.\n";
        close(fd_);
    }

private:
    explicit Logger(int fd) : fd_(fd) {}

    int fd_;
};

int main() {
    std::string path;

    std::cout << "Enter log file path (e.g., /tmp/test.log or /root/fail.log): ";
    std::getline(std::cin, path);

    auto logger = Logger::Create(path);

    if (!logger) {
        std::cerr << "Logger creation failed. Exiting.\n";
        return -1;
    }

    logger->Log("Test event 1");
    logger->Log("Test event 2");
    return 0;
}

/* 
INterview question tip
 error:
return std::make_unique<Logger>(fd);

make_unique uses new Logger(fd) from inside a template, and templates are not automatically friends with the class — even if you’re in the class's own static method.


*/
