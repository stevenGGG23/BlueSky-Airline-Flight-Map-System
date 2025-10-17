#include "type.h"
#include <iostream>
using namespace std;

// Overloaded < operator implementation
// Compares destinations alphabetically
bool flightRec::operator < (const flightRec & rhs) const {
	return destination < rhs.destination;
}

// Overloaded == operator implementation
// Compares both origin and destination cities
bool flightRec::operator == (const flightRec & rhs) const {
	return (origin == rhs.origin && destination == rhs.destination);
}

// Overloaded assignment operator implementation
flightRec& flightRec::operator = (const flightRec & rhs) {
	if (this != &rhs) {
		origin = rhs.origin;
		flightNum = rhs.flightNum;
		destination = rhs.destination;
		price = rhs.price;
	}
	return *this;
}

// Overloaded output operator implementation
// Displays flight record information
ostream& operator << (ostream & os, const flightRec & f) {
	os << f.origin << " " << f.flightNum << " " 
	   << f.destination << " $" << f.price;
	return os;
}