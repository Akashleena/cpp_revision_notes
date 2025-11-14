#include <string>
#include <fstream>
#include <iostream>

int main() {
    std::string dragonQuote = "ehh hike this weekend👀?";

    // Step 1: Write to the file
    std::ofstream writer("dragonQuote.txt");
    if (!writer) {
        std::cout << "Error opening file" << std::endl;
        return -1;
    } else {
        writer << dragonQuote << std::endl;
        writer.close();
    }

    // Step 2: Append to the file
    std::ofstream writer2("dragonQuote.txt", std::ios::app); // Append mode
    if (!writer2) {
        std::cout << "Error opening file" << std::endl;
        return -1;
    } else {
        writer2 << "\n -methylDragon 🐉" << std::endl;
        writer2 << "\nTalk to my hand 💅" << std::endl;
        writer2 << "\n -Aleenatron 🐦‍🔥 " << std::endl;
        writer2.close();
    }

    // Step 3: Read and print the file character by character
    char letter;
    std::ifstream reader("dragonQuote.txt");
    if (!reader) {
        std::cout << "Error opening file" << std::endl;
        return -1;
    } else {
        while (reader.get(letter)) {
            std::cout << letter;
        }
        std::cout << std::endl;
        reader.close();
    }

    return 0;
}

