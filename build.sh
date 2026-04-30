#!/bin/bash
set -e

# Compile mapper and reducer (POSIX / WSL / Git Bash)
g++ -std=c++17 -O2 -o mapper mapper.cpp
g++ -std=c++17 -O2 -o reducer reducer.cpp
g++ -std=c++17 -O2 -o mapper_advanced mapper_advanced.cpp

chmod +x mapper reducer mapper_advanced

echo "Built: mapper reducer mapper_advanced"
