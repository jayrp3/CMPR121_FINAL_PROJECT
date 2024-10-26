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

	//print functions
	void PersonType::printName(std::const string &fName, const string &LName) const;
	void PersonType::printSSN(std::const string &SSN) const;
	void PersonType::printPersonInfo(std::const string &fName, const string &LName) const;

	//Destructor 
	~PersonType();

private:
	std::string fName;
	std::string LName;
	int SSN;

};




#endif
