#ifndef CONFIG_H
#define CONFIG_H

#include <vector>
#include <string>

#ifndef E2BIG
#define E2BIG 7
#endif

extern const std::vector<char> ESCAPE_CHARS;
extern const std::string PROGRAM_VERSION;
extern const std::string PROGRAM_NAME;

struct Config {
    bool in_place = false;
    bool show_help = false;
    bool show_version = false;
    std::string output_file = "";
    std::vector<std::string> input_files;
};

#endif