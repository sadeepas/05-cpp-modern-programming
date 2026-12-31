# Modern C++ Programming: Basics to Advanced

[![Language](https://img.shields.io/badge/Language-C%2B%2B17%2F20-00599C.svg?logo=c%2B%2B&logoColor=white)](#)
[![Standards](https://img.shields.io/badge/Standards-Modern%20RAII-red.svg)](#)
[![License: MIT](https://img.shields.io/badge/License-MIT-yellow.svg)](LICENSE)

> A modern C++ engineering guide covering C++17/20 core syntax, standard library algorithms, RAII memory management with smart pointers, and a console transaction banking engine.

---

## Contents
- `01-basics-and-syntax/`: STL vectors, `std::accumulate`, modern range loops.
- `02-pointers-and-memory/`: Automatic memory safety with `std::unique_ptr` and `std::shared_ptr`.
- `03-capstone-banking-system/`: Object-Oriented transaction tracking engine.

---

## Compilation & Execution
Using g++ / clang++:
```bash
g++ -std=c++17 01-basics-and-syntax/main.cpp -o basics.exe && ./basics.exe
g++ -std=c++17 02-pointers-and-memory/smart_pointers.cpp -o smart.exe && ./smart.exe
g++ -std=c++17 03-capstone-banking-system/bank_system.cpp -o bank.exe && ./bank.exe
```

---

## License
MIT License.

---

## Consolidated Daily Challenges

All **24** daily challenge modules for this language track (Days 1–95) have been consolidated into [`daily-challenges/`](daily-challenges/) inside this repository.

- Browse the full index: [`DAILY_CHALLENGES.md`](DAILY_CHALLENGES.md)
- Previous individual `dayXXX-*` repositories have been archived as read-only for history.
