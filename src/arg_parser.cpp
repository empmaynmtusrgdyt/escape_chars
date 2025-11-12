#include <iostream>
#include <getopt.h>
#include <cstdlib>
#include "arg_parser.h"
#include "config.h"

Config parse_arguments(int argc, char* argv[]) {
    Config config;
    struct option long_options[] = {
        {"in-place", no_argument, 0, 'i'},
        {"output", required_argument, 0, 'o'},
        {"help", no_argument, 0, 'h'},
        {"version", no_argument, 0, 'v'},
        {0, 0, 0, 0}
    };

    int opt;
    while ((opt = getopt_long(argc, argv, "io:hv", long_options, NULL)) != -1) {
        switch (opt) {
            case 'i':
                config.in_place = true;
                break;
            case 'o':
                config.output_file = optarg;
                break;
            case 'h':
                config.show_help = true;
                break;
            case 'v':
                config.show_version = true;
                break;
            default:
                exit(1);
        }
    }

    for (int i = optind; i < argc; i++) {
        config.input_files.push_back(argv[i]);
    }

    if (!config.output_file.empty() && config.input_files.size() > 1) {
        std::cerr << PROGRAM_NAME << ": error: with -o option, only one input file is allowed" << std::endl;
        std::cerr << "Try '" << PROGRAM_NAME << " --help' for more information." << std::endl;
        exit(E2BIG);
    }
    
    if (!config.output_file.empty() && config.in_place) {
        std::cerr << PROGRAM_NAME << ": error: cannot use both -i and -o options" << std::endl;
        std::cerr << "Try '" << PROGRAM_NAME << " --help' for more information." << std::endl;
        exit(1);
    }
    
    if (config.input_files.empty() && !config.show_help && !config.show_version) {
        std::cerr << PROGRAM_NAME << ": error: no input files specified" << std::endl;
        std::cerr << "Try '" << PROGRAM_NAME << " --help' for more information." << std::endl;
        exit(1);
    }
    
    return config;
}

void print_help() {
    std::cout << "Usage: " << PROGRAM_NAME << " [OPTION]... [FILE]..." << std::endl;
    std::cout << "Escape special characters in files by adding backslash before them." << std::endl;
    std::cout << std::endl;
    std::cout << "Characters to escape are hardcoded in the program." << std::endl;
    std::cout << std::endl;
    std::cout << "Options:" << std::endl;
    std::cout << "  -i, --in-place            make inline changes to files" << std::endl;
    std::cout << "  -o, --output=FILE         write result to FILE" << std::endl;
    std::cout << "  -h, --help                display this help and exit" << std::endl;
    std::cout << "  -v, --version             output version information and exit" << std::endl;
    std::cout << std::endl;
    std::cout << "If -o option is specified, only one input file is allowed." << std::endl;
    std::cout << "Multiple -i and -o options are allowed, only the last one is used." << std::endl;
    std::cout << std::endl;
    std::cout << "Examples:" << std::endl;
    std::cout << "  " << PROGRAM_NAME << " input.txt" << std::endl;
    std::cout << "  " << PROGRAM_NAME << " -i file1.txt file2.txt" << std::endl;
    std::cout << "  " << PROGRAM_NAME << " input.txt -o output.txt" << std::endl;
    std::cout << std::endl;
    std::cout << "Report " << PROGRAM_NAME << " bugs to leammax@yandex.ru" << std::endl;
}

void print_version() {
    std::cout << PROGRAM_NAME << " " << PROGRAM_VERSION << std::endl;
    std::cout << "Copyright (C) 2025 Free Software Foundation, Inc." << std::endl;
    std::cout << "License GPLv3+: GNU GPL version 3 or later" << std::endl;
    std::cout << "This is free software: you are free to change and redistribute it." << std::endl;
    std::cout << "There is NO WARRANTY, to the extent permitted by law." << std::endl;
    std::cout << std::endl;
    std::cout << "Written by Marth Scoobert" << std::endl;
}