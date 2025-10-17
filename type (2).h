#ifndef Type_H
#define Type_H
#include <iostream>
using namespace std;

//define struct flightRec
struct flightRec{
	string origin;
	int flightNum;
	string destination;
	int price;
	
	// Overloaded < operator for flightRec
	// This function compares the destinations between two flightRec
	bool operator < (const flightRec & rhs) const;
	
	// Overloaded == operator for flightRec
	// This function compares the origins and destinations between two flightRec
	bool operator == (const flightRec & rhs) const;
	
	// Overloaded assignment operator for flightRec
	flightRec& operator = (const flightRec & rhs);
	
	// Overloaded output operator for flightRec struct
	friend ostream& operator << (ostream & os, const flightRec & f);
};

#endif