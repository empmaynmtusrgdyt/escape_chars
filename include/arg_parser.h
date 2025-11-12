#ifndef ARG_PARSER_H
#define ARG_PARSER_H

#include "config.h"

Config parse_arguments(int argc, char* argv[]);
void print_help();
void print_version();

#endif