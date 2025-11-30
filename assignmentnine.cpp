#include <iostream>
#include <string>
#include <stdexcept>

using namespace std;

// parse_input
// - Decide whether the provided input string is 
//   decimal or hexadecimal
// - input - user input string
// - Returns: true  -> treat as decimal
//            false -> treat as hexadecimal
bool parse_input(const std::string& input) { //returns true if decimal, false if hex
    if (input.size() >= 2 && input[0] == '0' && input[1] == 'x') {
        return false; // prefix "0x" found -> interpret as hex
    }
    return true;    // otherwise decimal
}

// convert_to_binary
// - Convert provided string to binary and
//   print it
// - Parameters:
//     type  - boolean: true => decimal input, false => hex input
//     input - original user input string
// - Returns:   0 on successful conversion and print,
//              1 on invalid input
int convert_to_binary(bool type, string input) {
    // type == true  -> decimal
    // type == false -> hex
    unsigned long long value = 0;

    try {
        if (!type) {
         // Parse in base 16 (hexadecimal)
       if (input.size() >= 2 && input[0] == '0' && input[1] == 'x') {
                input = input.substr(2); // remove "0x" prefix
            }
        value = stoull(input, nullptr, 16); //turns the input into number/decimal
    } else {
         // Parse in base 10 (decimal)
        value = stoull(input, nullptr, 10);
        }
    } catch (const std::exception& e) {
        // Catch errors by stoull
        cerr << "Invalid numeric input: " << e.what() << '\n';
        return 1; // non-zero return to indicate error
    }

    if (value == 0) {
        cout << "Binary: 0\n";
        return 0;
    }
    string bin;
    while (value) {
        // (value & 1) extracts the least significant bit (0 or 1).
        // Prepend corresponding character to the binary string.
        bin.insert(bin.begin(), (value & 1) ? '1' : '0');
        value >>= 1; //moves down the string
    }
    cout << "Binary: " << bin << '\n';
    return 0; // success
}


int main() {
    // Simple test banner to indicate program start
    cout << "Test\n";

    // Read a token from stdin 
    string store;
    cout << "Enter a number (decimal or 0xHEX): ";
    cin >> store;
    int res = convert_to_binary(parse_input(store), store);
    return res;
}