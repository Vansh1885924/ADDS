// main.cpp — minimal test driver for Reverser, Truckloads, and optional EfficientTruckloads.

#include <iostream>
#include <string>
#include "Reverser.h"
#include "Truckloads.h"

#if __has_include("EfficientTruckloads.h")
  #define HAS_EFFICIENT_TRUCKLOADS 1
  #include "EfficientTruckloads.h"
#endif

int main() {
    // Reverser checks
    Reverser r;
    std::cout << "reverseDigit(12340) -> " << r.reverseDigit(12340) << "\n";   // 4321
    std::cout << "reverseDigit(-42)    -> " << r.reverseDigit(-42) << "\n";    // -1
    std::cout << "reverseString(\"hello\") -> " << r.reverseString("hello") << "\n"; // olleh
    std::cout << "reverseString(\"\")      -> " << r.reverseString("") << "\n";      // ERROR

    // Truckloads (basic recursive)
    Truckloads t;
    std::cout << "Truckloads(14, 3) -> " << t.numTrucks(14, 3) << "\n";
    std::cout << "Truckloads(1, 5)  -> " << t.numTrucks(1, 5)  << "\n";
    std::cout << "Truckloads(0, 5)  -> " << t.numTrucks(0, 5)  << "\n";

    // Optional extension with memoisation
    #ifdef HAS_EFFICIENT_TRUCKLOADS
    EfficientTruckloads et;
    std::cout << "EfficientTruckloads(14, 3) -> " << et.numTrucks(14, 3) << "\n";
    std::cout << "EfficientTruckloads(2000, 3) -> " << et.numTrucks(2000, 3) << "\n"; // stress test
    #else
    std::cout << "(EfficientTruckloads not present — skipping memoised tests)\n";
    #endif

    return 0;
}
