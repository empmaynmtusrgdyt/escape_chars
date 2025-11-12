#include <iostream>
#include "config.h"
#include "arg_parser.h"
#include "file_io.h"

int main(int argc, char* argv[]) {
    Config config = parse_arguments(argc, argv);
    
    if (config.show_help) {
        print_help();
        return 0;
    }
    
    if (config.show_version) {
        print_version();
        return 0;
    }
    
    process_files(config);
    
    return 0;
}