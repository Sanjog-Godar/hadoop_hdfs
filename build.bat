@echo off
REM Compile using MinGW or other g++ on PATH
g++ -std=c++17 -O2 -o mapper.exe mapper.cpp
g++ -std=c++17 -O2 -o reducer.exe reducer.cpp
g++ -std=c++17 -O2 -o mapper_advanced.exe mapper_advanced.cpp
echo Built: mapper.exe reducer.exe mapper_advanced.exe
