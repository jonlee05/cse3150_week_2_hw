#include <iostream>
#include <string>
#include <cstring>
#include "greeting_utils.h"

using std::string;

string create_message(const string& name)
{
    string greeting = "Hello, " + name + "!";
    return greeting;
}

char* format_as_c_string(const string& msg)
{
    int len = msg.length();
    char* arr = new char[len+1];
    strcpy(arr, msg.c_str());
    return arr;
}