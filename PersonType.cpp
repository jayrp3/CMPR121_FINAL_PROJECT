/*
Authors: Jason Pituch, Hasnain Farishta, Katya Altiere
CMPR 121 - Fall 2024
XX November 2024

Final Project

Collaboration: Google

*/
#include "PersonType.h"
#include<iostream>
#include<string>

//Default Constructor
PersonType::PersonType()
{

	SSN = 0;

}

//Overloaded Constructor
PersonType::PersonType(std::string newfName, std::string newLName, int newSSN)
{
	SSN = newSSN;
	fName = newfName;
	LName = newLName;
}

//Getters or Accessors
std::string PersonType::getFirstName() const
{
	return fName;
}
std::string PersonType::getLastName() const
{
	return LName;
}
int PersonType::getSSN() const
{
	return SSN;
}

//Setters or Mutators
void PersonType::setPersonInfo(std::string newfName, std::string newLName, int newSSN)
{
	fName = newfName;
	LName = newLName;
	SSN = newSSN;
}

//Print functions
void PersonType::printName() const
{
	std::cout << LName << ", " << fName << std::endl;

}

void PersonType::printSSN() const
{
	std::cout << SSN / 1000000 << "-" << (SSN / 10000) % 100 << "-" << SSN % 10000;
}

void PersonType::printPersonInfo() const
{
	printSSN();
	std::cout << " " << fName << " " << LName << std::endl;
	
}


//Destructor 
PersonType::~PersonType()
{
	//Leave Empty for now
}
