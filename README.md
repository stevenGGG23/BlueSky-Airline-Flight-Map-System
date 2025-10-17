BlueSky Airline Flight Map System
Overview

The BlueSky Airline Flight Map System is a C++ program that reads data from two input files (cities.dat and flights.dat) to build and display an airline route map.
The program organizes flight information using an adjacency list data structure, displaying all available destinations from each origin city along with flight numbers and prices.

Features

Reads city and flight information from data files

Builds an adjacency list to represent flight connections

Displays flights grouped by origin city, with destinations sorted alphabetically

Uses operator overloading, object-oriented design, and file I/O

Includes a Makefile for simple compilation and cleanup

Project Structure
├── main.cpp          # Program entry point; handles file input and display
├── flightMap.cpp     # Implements FlightMapClass methods
├── flightMap.h       # Declares FlightMapClass and data structures
├── type.cpp          # Implements flightRec struct and overloaded operators
├── type.h            # Declares flightRec struct
├── Makefile          # Compiles all components and builds executable
├── cities.dat        # Input file containing city names
├── flights.dat       # Input file containing flight records

Compilation Instructions

Open a terminal in the project directory.

Compile the program using:

make Run


This creates the executable file named Run.

To remove compiled object files:

make clean

Execution

Run the compiled program with:

./Run


The program will:

Load all cities from cities.dat

Load all flights from flights.dat

Display the formatted flight map

If either file is empty, the program will print only the header with no flight data.

Example Output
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

Input File Format
cities.dat

Each line contains one city name:

Atlanta
Boston
Chicago
Dallas
Denver

flights.dat

Each line contains flight information in the format:

<FlightNumber> <Origin> <Destination> <Price>


Example:

2901 Atlanta Chicago 175
1172 Atlanta Memphis 47
920 Atlanta Orlando 270

Dependencies

Standard C++17 or later compiler (e.g., g++)

No external libraries required

Author

Steven Gobran
Middle Tennessee State University
CSCI 3080 – Discrete Structures
BlueSky Airline Flight Map Project
