//the lifetime of a string literal is end of the program

const char *string_literal_lifetimes(){
    return "string literals"; //stays till prog ends
}


/* Example 2*/

void logStatus(std::string status) {
    // log to file, network, etc.
    std::cout << status << std::endl;
}


void checkBattery() {
    std::string lowBattery = "Battery critically low!";
    logStatus(lowBattery);  // extra copy + heap allocation
}

// What’s wrong?

// std::string allocates heap memory

// Unnecessary copy

// Slower in real-time systems or tight loops

void logStatus(const char* status) {
    std::cout << status << std::endl;
}

void checkBattery() {
    logStatus("Battery critically low!");  // uses static memory
}

/*
Why is this better?

"Battery critically low!" is a string literal

Lives forever → no need to manage memory

No copy, no heap, no destructors

Faster, safer, cleaner */


// Nice way to use define 
#define LOG_ERR(msg) logStatus(msg)

LOG_ERR("Sensor failed to initialize");


