// logger_manual.cpp
// Manual file descriptor handling without RAII

#include <iostream>
#include <fcntl.h>     // For open
#include <unistd.h>    // For write and close
#include <string>

// Write event to log using raw file descriptor
void WriteToLog(int32_t log_fd, const std::string& event) {
    write(log_fd, event.c_str(), event.size());
    write(log_fd, "\n", 1);
}

int main(int argc, char** argv) {

    // | Problem                 | Description                                                        |
    // | ----------------------- | ------------------------------------------------------------------ |
    // | `WriteToLog("Event1")`  | Called without passing `log_fd`, leading to **compilation error**  |
    // | `close(log_fd)` missing | File descriptor is **never closed** → resource leak                |
    // | No RAII                 | No automatic cleanup; relies on programmer remembering to clean up |
    // | Error-prone             | If early `return`, file may remain open forever                    |

    int32_t log_fd = open("/tmp/log_manual.txt", O_RDWR | O_CREAT | O_TRUNC, 0644);
    if (log_fd < 0) {
        std::cerr << "Failed to open log file\n";
        return -1;
    }

    WriteToLog(log_fd, "Event1");  // ✅ fixed: passing log_fd correctly
    WriteToLog(log_fd, "Event2");

    close(log_fd);  // ✅ added: proper cleanup
    return 0;
}
