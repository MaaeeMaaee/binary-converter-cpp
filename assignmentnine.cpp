#include <iostream>
#include <string>
#include <stdexcept>

using namespace std;


bool parse_input(const std::string& input) { //returns true if decimal, false if hex
    if (input[0] == '0' && input[1] == 'x') {
        return false; // prefix "0x" found -> is hex
    }
    return true;
}
int convert_to_binary(bool type, string input) {
    int value = 0;
    try{
    if(!type){
        input = input.substr(2);
        value = stoull(input, nullptr, 16); //turns the input into number/decimal
    } else {
        value = stoull(input, nullptr, 10); // turns the input into a number
    }
    } catch (const std::exception& e) {
        cerr << "Invalid numeric input: " << e.what() << '\n';
        return 1; // non-zero return to indicate error
    }

int main() {
    // Read a token from stdin 
    string store;
    cout << "Enter a number (decimal or 0xHEX): ";

    convert_to_binary(parse_input(store), store);
    return 0;
}