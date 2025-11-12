#!/bin/bash

echo "=== Running Escape Chars Tests ==="

# Build the project
make

# Test files
echo "hello_world" > test_input.txt
echo "test_file" > test_input2.txt

echo -e "\n1. Testing help and version:"
./escape_chars --help
./escape_chars --version

echo -e "\n2. Testing stdout output:"
echo "Input: hello_world"
echo "Output: $(./escape_chars test_input.txt)"

echo -e "\n3. Testing in-place editing:"
cp test_input.txt test_inplace.txt
./escape_chars -i test_inplace.txt
echo "After in-place: $(cat test_inplace.txt)"

echo -e "\n4. Testing file output:"
./escape_chars test_input.txt -o test_output.txt
echo "File output: $(cat test_output.txt)"

echo -e "\n5. Testing multiple files:"
./escape_chars test_input.txt test_input2.txt

# Cleanup
rm -f test_input.txt test_input2.txt test_inplace.txt test_output.txt

echo -e "\n=== Tests completed ==="