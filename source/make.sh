#!/bin/bash
set -e
g++ -std=c++17 -O3 -ffast-math -pthread ${1:-movie}.cpp -l:libcairo.so.2 -o ${1:-movie}
