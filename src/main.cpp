#include <iostream>
#include <string>
#include "greeting_utils.h"

using std::string;
using std::cin;
using std::getline;


int main()
{
    string name;
    getline(cin, name);
    string message = create_message(name);
    char* messageFinal = format_as_c_string(message);
    std::cout << messageFinal << std::endl;
    delete[] messageFinal;
    return 0;
}