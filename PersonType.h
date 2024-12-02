/*
Authors: Jason Pituch, Hasnain Farishta, Katya Altiere
CMPR 121 - Fall 2024
2 December 2024

Final Project

Collaboration: Google, ChatGPT, YouTube

*/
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
	std::string getLastName () const;
	int getSSN              () const;

	//setters or mutators
	void setPersonInfo(std::string newfName, std::string newLName, int newSSN);

	//print functions
	void printName      () const;
	void printSSN       () const;
	void printPersonInfo() const;

	//Destructor 
	~PersonType();

private:
	std::string fName;
	std::string LName;
	int SSN;
};
#endif
