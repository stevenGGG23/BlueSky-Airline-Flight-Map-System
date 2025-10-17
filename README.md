# BlueSky Airline Flight Map System

## Overview
The **BlueSky Airline Flight Map System** is a C++ project that reads data from two files — `cities.dat` and `flights.dat` — to build and display an airline route map.  
It uses an **adjacency list** structure to represent all flight connections, showing each origin city and its available destinations with flight numbers and prices.

---

## Features
- Reads and stores city and flight data from input files  
- Constructs a flight map using adjacency lists  
- Displays all flights grouped by origin city  
- Alphabetically sorts destination cities  
- Uses operator overloading and object-oriented design  
- Includes a Makefile for automated compilation and cleanup  

---

## Project Structure
```bash
├── main.cpp          # Main program file (handles file I/O and display)
├── flightMap.cpp     # Implementation of FlightMapClass
├── flightMap.h       # Declaration of FlightMapClass
├── type.cpp          # Implements flightRec struct and operators
├── type.h            # Declares flightRec struct
├── Makefile          # Automates build process
├── cities.dat        # Input file containing city names
├── flights.dat       # Input file containing flight records

⚙️ Compilation Instructions

To compile and build the project, open a terminal in the project directory and run:

make Run


This will compile all .cpp files and generate the executable Run.

To clean up object files:

make clean

▶️ Execution

After successful compilation, execute the program using:

./Run


The program will:

Load all cities from cities.dat

Load all flights from flights.dat

Display the complete flight map in formatted output

If either file is empty, only the header will be displayed.

🧾 Example Output
Origin                Destination           Flight      Price
======================================================================
From Atlanta to:      Chicago               2901        $175
                      Memphis               1172        $47
                      Orlando               920         $270
From Boston to:       Chicago               345         $390
                      New-York-City         112         $140
                      Washington-DC         563         $440
From Chicago to:      Albuquerque           380         $400
                      Atlanta               290         $175
                      Miami                 2843        $500
                      Orlando               3940        $430
From Dallas to:       Chicago               1114        $320
                      Miami                 103         $350
                      San-Francisco         829         $250

🗃 Input File Format
cities.dat

Each line contains one city name:

Atlanta
Boston
Chicago
Dallas
Denver

flights.dat

Each line contains a flight record in the format:

<FlightNumber> <Origin> <Destination> <Price>


Example:

2901 Atlanta Chicago 175
1172 Atlanta Memphis 47
920 Atlanta Orlando 270

🧩 Dependencies

C++17 (or later)

g++ or another compliant compiler

No external libraries required

👨‍💻 Author

Steven Gobran
Middle Tennessee State University
CSCI 3080 – Discrete Structures
BlueSky Airline Flight Map Project
