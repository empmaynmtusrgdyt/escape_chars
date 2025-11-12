#ifndef FILE_IO_H
#define FILE_IO_H

#include <string>
#include "config.h"

std::string read_file(const std::string& filename);
void write_file(const std::string& filename, const std::string& content);
void process_files(Config& config);

#endif