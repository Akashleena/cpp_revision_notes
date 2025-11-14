// logger_raii.cpp
// RAII-based Logger class with automatic cleanup in destructor

#include <iostream>
#include <fcntl.h>     // For open
#include <unistd.h>    // For write and close
#include <string>

class Logger {
public:
    Logger() : log_fd_(-1) {}

    bool Initialize(const std::string& log_file_path) {
        log_fd_ = open(log_file_path.c_str(), O_RDWR | O_CREAT | O_TRUNC, 0644);
        return log_fd_ >= 0;
    }

    void Log(const std::string& event) {
        if (log_fd_ >= 0) {
            write(log_fd_, event.c_str(), event.size());
            write(log_fd_, "\n", 1);
        }
    }

    ~Logger() {
        if (log_fd_ >= 0) {
            close(log_fd_);
        }
    }

private:
    int32_t log_fd_;
};

int main() {

    // | Feature            | Description                                                                  |
    // | ------------------ | ---------------------------------------------------------------------------- |
    // | RAII-based cleanup | `~Logger()` ensures `close()` is always called when object goes out of scope |
    // | Self-contained     | All logic (open, write, close) is encapsulated in the class                  |
    // | Safer              | No manual file descriptor management                                         |
    // | Extensible         | Easy to add logging features like timestamps, levels, thread safety          |

    Logger logger;
    if (!logger.Initialize("/tmp/log_raii.txt")) {
        std::cerr << "Failed to initialize logger\n";
        return -1;
    }

    logger.Log("RAII-based logging event");
    return 0;
}
