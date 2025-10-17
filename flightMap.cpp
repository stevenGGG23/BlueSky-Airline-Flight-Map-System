#include "flightMap.h"
#include <algorithm>
#include <iomanip>

// Default constructor
FlightMapClass::FlightMapClass() {
	numCities = 0;
}

// Copy constructor
FlightMapClass::FlightMapClass(const FlightMapClass & other) {
	numCities = other.numCities;
	cities = other.cities;
	flightMap = other.flightMap;
}

// Destructor
FlightMapClass::~FlightMapClass() {
	// No explicit cleanup needed with STL containers
}

// Read cities from data file
void FlightMapClass::ReadCities(ifstream & cityFile) {
	string cityName;
	
	// Read all city names from file
	while (cityFile >> cityName) {
		cities.push_back(cityName);
	}
	
	// Sort cities in alphabetical order
	sort(cities.begin(), cities.end());
	
	// Set number of cities
	numCities = cities.size();
	
	// Resize flight map vector to match number of cities
	flightMap.resize(numCities);
}

// Build the flight map adjacency list
void FlightMapClass::BuildFlightMap(ifstream & flightFile) {
	int flightNum, price;
	string origin, destination;
	
	// Read each flight record from file
	while (flightFile >> flightNum >> origin >> destination >> price) {
		// Find the index of origin city
		int originIndex = FindCityIndex(origin);
		
		// If city found, add flight to adjacency list
		if (originIndex != -1) {
			flightRec flight;
			flight.origin = origin;
			flight.flightNum = flightNum;
			flight.destination = destination;
			flight.price = price;
			
			// Add flight to the list for this origin city
			flightMap[originIndex].push_back(flight);
		}
	}
	
	// Sort destination cities for each origin city
	for (int i = 0; i < numCities; i++) {
		flightMap[i].sort();
	}
}

// Helper function to find index of a city
int FlightMapClass::FindCityIndex(const string & city) {
	for (int i = 0; i < numCities; i++) {
		if (cities[i] == city) {
			return i;
		}
	}
	return -1; // City not found
}

// Overloaded output operator to display flight map
ostream& operator << (ostream &os, const FlightMapClass &fm) {
    os << left << setw(20) << "Origin"
       << setw(22) << "        Destination"
       << setw(12) << "        Flight"
       << "      Price" << endl;
    os << string(70, '=') << endl;

    for (int i = 0; i < fm.numCities; i++) {
        if (!fm.flightMap[i].empty()) {
            bool firstFlight = true;
            for (const auto &it : fm.flightMap[i]) {
                if (firstFlight) {
                    // Keep "From <city> to:" together without big gaps
                    string fromTo = "From " + fm.cities[i] + " to:";
                    os << left << setw(28) << fromTo;
                    firstFlight = false;
                } else {
                    // Indent subsequent destinations under the Destination column
                    os << setw(28) << " ";
                }

                os << left << setw(22) << it.destination
                   << left << setw(12) << it.flightNum
                   << "$" << it.price << endl;
            }
        }
    }
    return os;
}
