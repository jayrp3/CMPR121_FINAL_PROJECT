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

//Destructor 
PersonType::~PersonType()
{
	//Leave Empty for now
}