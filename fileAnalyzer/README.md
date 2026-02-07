# File Analyzer (C++)

A simple command-line utility written in C++ that analyzes a text file and reports:

- Total number of lines
- Total number of words
- Word frequency (top 10 words)

This project was built to practice core C++ concepts such as file I/O, STL containers, string processing, and program structure.

---

## Features
- Reads text files using `std::ifstream`
- Counts lines and words
- Uses `std::map` to calculate word frequency
- Clean, modular function-based design
- Simple CLI interface

---

## Build Instructions

```bash
g++ src/main.cpp -o analyzer
