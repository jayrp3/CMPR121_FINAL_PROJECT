#pragma once
#ifndef PERSONTYPE_H
#define PERSONTYPE_H
#include<string>

class PersonType
{
public:
	//Default Constructor
	PersonType();

	//Overloaded Constructor
	PersonType(std::string newfName, std::string newLName, int newSSN);

	//getters or accessors
	std::string getFirstName() const;
	std::string getLastName() const;
	int getSSN() const;

	//setters or mutators
	void setPersonInfo(std::string newfName, std::string newLName, int newSSN);

	//Destructor 
	~PersonType();

private:
	std::string fName;
	std::string LName;
	int SSN;

};




#endif