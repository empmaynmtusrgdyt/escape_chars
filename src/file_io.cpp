#include <iostream>
#include <fstream>
#include <sstream>
#include "file_io.h"
#include "escape.h"
#include "config.h"

std::string read_file(const std::string& filename) {
    std::ifstream file(filename);
    if (!file.is_open()) {
        std::cerr << PROGRAM_NAME << ": error: cannot open file '" << filename << "'" << std::endl;
        exit(1);
    }
    
    std::stringstream buffer;
    buffer << file.rdbuf();
    return buffer.str();
}

void write_file(const std::string& filename, const std::string& content) {
    std::ofstream file(filename);
    if (!file.is_open()) {
        std::cerr << PROGRAM_NAME << ": error: cannot write to file '" << filename << "'" << std::endl;
        exit(1);
    }
    
    file << content;
}

void process_files(Config& config) {
    if (config.in_place) {
        for (const auto& filename : config.input_files) {
            std::string content = read_file(filename);
            std::string escaped = escape_string(content);
            write_file(filename, escaped);
        }
    }
    else if (!config.output_file.empty()) {
        if (config.input_files.size() == 1) {
            std::string content = read_file(config.input_files[0]);
            std::string escaped = escape_string(content);
            write_file(config.output_file, escaped);
        }
    }
    else {
        for (const auto& filename : config.input_files) {
            std::string content = read_file(filename);
            std::string escaped = escape_string(content);
            std::cout << escaped;
            
            if (&filename != &config.input_files.back()) {
                std::cout << std::endl;
            }
        }
    }
}