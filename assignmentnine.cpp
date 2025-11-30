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
    if(!type){
        input = input.substr(2);
    }

int main() {
    // Read a token from stdin 
    string store;
    cout << "Enter a number (decimal or 0xHEX): ";

    convert_to_binary(parse_input(store), store);
}