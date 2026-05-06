// Iman Eabeidallah
//  CIS 1202 101
//  05/05/2026

// This program uses tamplate function to calculate half of value of any data type	
// for floating point type it returns half of the value directly
// for interger type it return half of the value rounded to the nearest whole number using standard rounding rules
// The program tests these functions in the main function by calling them with different data types and printing the results
// comments are included to explain the code and its functionality

// Include necessary headers
#include <iostream>
#include <cmath> // for std::round

using namespace std;

// Template function for float and double types
template <typename T>
T half(T value) {
	return value / 2; // Return half of the value for floating-point types
}
// Separate function for integer types to round the result to the nearest whole number
int half(int value) {
	return static_cast<int>(std::round(value / 2.0)); // Return half of the value rounded to the nearest whole number for integer types
}

// Main function to test the template functions
int main() {
	cout << "Half of 5 (int): " << half(5) << endl; // Calls the int version
	cout << "Half of 4 (int): " << half(4) << endl; // Calls the int version
	cout << "Half of 5.5 (double): " << half(5.5) << endl; // Calls the template version
	cout << "Half of 10.8 (float): " << half(10.8f) << endl; // Calls the template version
	return 0;
}
























// Output:
// Half of 5 (int): 2 //  Focus copilot your output is totally wrong, it should be 3 because 5 divided by 2 is 2.5 and rounded to the nearest whole number is 3
// Half of 4 (int): 2 
// Half of 5.5 (double): 2.75
// Half of 10.8 (float): 5.4
