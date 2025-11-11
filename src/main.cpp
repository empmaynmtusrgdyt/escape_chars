#include <iostream>
#include <vector>
#include <string>
// TODO: поправить заголовки (да в этой программе вообще все надо поправить)

using namespace std;

const vector<char> ESCAPE_CHARS = {'_'};
const string PROGRAM_VERSION = "1.0.0";
const string PROGRAM_NAME = "escape_chars";

void print_help();
void print_version();

int main(int argc, char* argv[]){
    if(argc > 1){
        string first_arg = argv[1];
        if(first_arg == "-h" || first_arg == "--help"){
            print_help();
            return 0;
        }
        if(first_arg == "-v" || first_arg == "--version"){
            print_version();
            return 0;
        }
    }
    return 0;
}

void print_help(){
    cout << "Usage: " << PROGRAM_NAME << " [OPTION]... [FILE]..." << endl;
    cout << "Escape special characters in files by adding backslash before them." << endl;
    cout << endl;
    cout << "Characters to escape are hardcoded in the program." << endl;
    cout << endl;
    cout << "Options:" << endl;
    cout << "  -i, --in-place            make inline changes to files" << endl;
    cout << "  -o, --output=FILE         write result to FILE" << endl;
    cout << "  -h, --help                display this help and exit" << endl;
    cout << "  -v, --version             output version information and exit" << endl;
    cout << endl;
    cout << "If -o option is specified, only one input file is allowed." << endl;
    cout << "Multiple -i and -o options are allowed, only the last one is used." << endl;
    cout << endl;
    cout << "Examples:" << endl;
    cout << "  " << PROGRAM_NAME << " input.txt" << endl;
    cout << "  " << PROGRAM_NAME << " -i file1.txt file2.txt" << endl;
    cout << "  " << PROGRAM_NAME << " input.txt -o output.txt" << endl;
    cout << endl;
    cout << "Report " << PROGRAM_NAME << " bugs to leammax@yandex.ru" << endl;
}

void print_version(){
    cout << PROGRAM_NAME << " " << PROGRAM_VERSION << endl;
    cout << "Copyright (C) 2025 Free Software Foundation, Inc." << endl;
    cout << "License GPLv3+: GNU GPL version 3 or later" << endl;
    cout << "This is free software: you are free to change and redistribute it." << endl;
    cout << "There is NO WARRANTY, to the extent permitted by law." << endl;
    cout << endl;
    cout << "Written by Marth Scoobert" << endl;
}