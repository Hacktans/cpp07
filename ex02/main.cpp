#include "Array.hpp"
#include <iostream>
#include <string>

int main()
{
    std::cout << "--- 1. Default Constructor and Default Value Test ---" << std::endl;
    Array<int> intArray(5);
    for (unsigned int i = 0; i < intArray.size(); i++) {
        std::cout << intArray[i] << " "; // All should be 0 (thanks to new T[n]())
    }
    std::cout << std::endl << std::endl;

    std::cout << "--- 2. Value Assignment Test ---" << std::endl;
    for (unsigned int i = 0; i < intArray.size(); i++) {
        intArray[i] = i * 10;
        std::cout << intArray[i] << " ";
    }
    std::cout << std::endl << std::endl;

    std::cout << "--- 3. Deep Copy Test ---" << std::endl;
    Array<int> copyArray(intArray); // Copy constructor called
    Array<int> assignArray;
    assignArray = intArray;         // Assignment operator called

    intArray[0] = 999; // Modifying the original

    std::cout << "Original array [0]: " << intArray[0] << " (should be 999)" << std::endl;
    std::cout << "Copied array [0]:   " << copyArray[0] << " (should be 0, must not be affected!)" << std::endl;
    std::cout << "Assigned array [0]: " << assignArray[0] << " (should be 0, must not be affected!)" << std::endl;
    std::cout << std::endl;

    std::cout << "--- 4. Out of Bounds Exception Test ---" << std::endl;
    try {
        std::cout << "Attempting to access an out of bounds index..." << std::endl;
        intArray[100] = 5; // Should throw an exception
        std::cout << "This text should not be printed!" << std::endl;
    }
    catch (const std::exception& e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }
    std::cout << std::endl;

    std::cout << "--- 5. String (Complex Type) Array Test ---" << std::endl;
    Array<std::string> strArray(2);
    strArray[0] = "Hello";
    strArray[1] = "World";
    std::cout << strArray[0] << " " << strArray[1] << " (Size: " << strArray.size() << ")" << std::endl;

    return 0;
}