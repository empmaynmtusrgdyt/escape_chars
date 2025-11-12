#include "escape.h"
#include "config.h"

std::string escape_string(const std::string& input) {
    std::string result;
    
    for (size_t i = 0; i < input.length(); i++) {
        bool should_escape = false;
        for (char c : ESCAPE_CHARS) {
            if (input[i] == c) {
                should_escape = true;
                break;
            }
        }
        
        if (should_escape) {
            bool already_escaped = (i > 0 && input[i-1] == '\\');
            if (!already_escaped) {
                result += '\\';
            }
        }
        
        result += input[i];
    }
    
    return result;
}