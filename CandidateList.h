/*
Authors: Jason Pituch, Hasnain Farishta, Katya Altiere
CMPR 121 - Fall 2024
2 December 2024

Final Project

Collaboration: Google, ChatGPT, YouTube

*/
#pragma once
#ifndef CANDIDATELIST_H
#define CANDIDATELIST_H
#include"CandidateType.h"
#include"Node.h"
class CandidateList
{

public:

	//Default Constructor
	CandidateList();
	//Copy Constructor
	CandidateList(const CandidateList& otherList);

	// Overloaded assignment operator
	CandidateList& operator=(const CandidateList& otherList);

	//accessors or getters
	int getWinner() const;                            
	
	//print funcs
	void printCandidateName(int SSN) const;                   
	void printAllCandidates() const;                           
	void printCandidateCampusVotes(int SSN, int campus) const; 
	void printCandidateTotalVotes(int SSN) const;             
	

	//mutators or setters
	bool searchCandidate(int SSN);                        
	void addCandidate(const CandidateType& newCandidate);
	void destroyList();

	//Destructor
	~CandidateList();


private:
	Node* first; // points to first node
	Node* last;  // points to last node
	int count;   // stores number of nodes in list
};

#endif // !CANDIDATELIST_H
