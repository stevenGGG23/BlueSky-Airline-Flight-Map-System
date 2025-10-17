/* A.I. Disclaimer: All work for this assignment was completed by myself and entirely without the use
 of artificial intelligence tools such as ChatGPT, MS Copilot, other LLMs, etc. 

 * Author: Steven Gobran 
 * Program Description: BlueSky Airline Flight Map System
 * This program reads city and flight data from files and builds
 * a flight map using an adjacency list data structure. The flight
 * map displays all available flights organized by origin city,
 * with destinations sorted alphabetically for easy searching.
 */ 

#include <iostream>
#include <fstream>
#include "flightMap.h"
#include "type.h"

using namespace std;

// Function prototypes
void openInputFile(ifstream & inFile, string fileName);
void displayFlightMap(const FlightMapClass & fm);

int main() {
	ifstream cityFile, flightFile;
	FlightMapClass flightMap;
	
	// Open cities data file
	openInputFile(cityFile, "cities.dat");
	
	// Read cities and build initial structure
	flightMap.ReadCities(cityFile);
	cityFile.close();
	
	// Open flights data file
	openInputFile(flightFile, "flights.dat");
	
	// Build the flight map adjacency list
	flightMap.BuildFlightMap(flightFile);
	flightFile.close();
	
	// Display the complete flight map
	displayFlightMap(flightMap);
	
	return 0;
}

// Opens an input file and checks for errors
void openInputFile(ifstream & inFile, string fileName) {
	inFile.open(fileName);
	
	// Check if file opened successfully
	if (!inFile) {
		cout << "Error: Cannot open file " << fileName << endl;
		exit(1);
	}
}

// Displays the flight map using overloaded << operator
void displayFlightMap(const FlightMapClass & fm) {
	cout << fm << endl;
}