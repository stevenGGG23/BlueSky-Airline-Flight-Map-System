#ifndef FLIGHTMAPCLASS_H
#define FLIGHTMAPCLASS_H

#include <iostream>
#include <fstream>
#include <vector>
#include <list>
#include "type.h"

using namespace std;

class FlightMapClass
{
	public:
		// Default constructor
		FlightMapClass();
		
		// Copy constructor
		FlightMapClass(const FlightMapClass & other);
		
		// Destructor
		~FlightMapClass();

		// Read cities from a data file
		void ReadCities(ifstream & cityFile);

		// Reads flight information and build the adjacency list
		void BuildFlightMap(ifstream & flightFile);
		
		// Displays the flight map in a formatted table
		friend ostream& operator << (ostream & os, const FlightMapClass & fm);
		
	private:
		// Number of cities
		int numCities;
		
   		// Vector of cities
   		vector<string> cities;
   		
       	// Flight map - vector of lists 
       	vector<list<flightRec>> flightMap;
       	
       	// Helper function to find city index
       	int FindCityIndex(const string & city);
};

#endif