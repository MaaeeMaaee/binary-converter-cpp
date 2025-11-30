#include <iostream>
#include <string>
#include <stdexcept>

using namespace std;


bool parse_input(const std::string& input) { //returns true if decimal, false if hex
    if (input.size() >= 2 && input[0] == '0' && input[1] == 'x') {
        return false; // prefix "0x" found -> interpret as hex
    }
    return true;    // otherwise decimal
}
int convert_to_binary(bool type, string input) {
    // type == true  -> decimal
    // type == false -> hex
    int value = 0;
    try{
    if(!type){
         // Parse in base 16 (hexadecimal)
       if (input.size() >= 2 && input[0] == '0' && input[1] == 'x') {
                input = input.substr(2); // remove "0x" prefix
            }
        value = stoull(input, nullptr, 16); //turns the input into number/decimal
    } else {
         // Parse in base 10 (decimal)
        value = stoull(input, nullptr, 10); // turns the input into a number
    }
    } catch (const std::exception& e) {
        // Catch errors by stoull
        cerr << "Invalid numeric input: " << e.what() << '\n';
        return 1; // non-zero return to indicate error
    }



int main() {
    // Simple test banner to indicate program start
    cout << "Test\n";

    // Read a token from stdin 
    string store;
    cout << "Enter a number (decimal or 0xHEX): ";
    cin >> store;
    return convert_to_binary(parse_input(store), store);
}