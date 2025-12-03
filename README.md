# buckshot-roulette-cpp-prototype
A console-based prototype of Buckshot Roulette, built entirely in C++, using object-oriented programming, event callbacks, and turn-based game logic.
This is an early prototype made during my learning phase — meant to explore game systems, AI logic, and class architecture.

The project includes two versions:

- Version 1 → The original prototype (raw, experimental)
- Version 2 → Refactored version with shared shells, cleaner logic & better architecture

# Features

✔ Turn-based gameplay

Player and Buckshot take turns to fire the shotgun.

✔ Shared shell system

Both the player and Buckshot use from the same loaded shell pool, increasing the tension and strategy.

✔ Random shell filling

Shells are randomly assigned as live or blank each round.

✔ Lives system

Both sides start with 4 lives.
Losing a shot reduces lives and updates the console display.

✔ Console UI

ASCII-screen updates for:
- lives
- shells
- turn changes
- win/lose messages

# How to Run
Windows:

1. Open the project in CodeBlocks, Visual Studio, or any C++ IDE (Would recommend using codeblocks only till version 2 as the code might crash in other IDEs)
2. Compile using a modern C++ compiler
3. Run the executable

Requirements:

-C++11 or above
-Standard libraries:
iostream, thread, chrono, functional, cstdlib, conio.h
