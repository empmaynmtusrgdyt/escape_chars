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
    cout << "This ia a heip-void" << endl;
}

void print_version(){
    cout << "This is a version-void" << endl;
}