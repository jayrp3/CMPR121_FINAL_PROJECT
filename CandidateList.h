/*
Authors: Jason Pituch, Hasnain Farishta, Katya Altiere
CMPR 121 - Fall 2024
XX November 2024

Final Project

Collaboration: Google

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
	void printCandidateName(int SSN) const;                    // print name of candidate using printName
	void printAllCandidates() const;                           // print all candidates using printCandidateInfo
	void printCandidateCampusVotes(int SSN, int campus) const; // prints votes for candidate for a campus, use getVotesByCampus
	void printCandidateTotalVotes(int SSN) const;              // use getTotalVotes 
	int getWinner() const;                                           // searches list for highest number of votes, returns SSN of winner

	//mutators or setters
	bool searchCandidate(int SSN);                        // searches for candidate with SSN
	void addCandidate(const CandidateType& newCandidate); // inserts node to back of list
	void destroyList();                                   // destroy each node and reset all member variables to default

	//Destructor
	~CandidateList(); // calls destroyList function


private:
	Node* first; // points to first node
	Node* last;  // points to last node
	int count;   // stores number of nodes in list
};

#endif // !CANDIDATELIST_H
