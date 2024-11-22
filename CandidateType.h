/*
Authors: Jason Pituch, Hasnain Farishta, Katya Altiere
CMPR 121 - Fall 2024
XX November 2024

Final Project

Collaboration: Google

*/
#pragma once
#ifndef CANDIDATETYPE_H
#define CANDIDATETYPE_H
#include"PersonType.h"

const int NUM_OF_CAMPUSES = 4;

class CandidateType:public PersonType
{
public:
	//Default Constructor
	CandidateType();
	//CandidateType();

	//setters or getters
	void updateVotesByCampus(int campus, int newCampusVote);
	int getTotalVotes       ()           const;
	int getVotesByCampus    (int campus) const;


	//accessors or mutators
	void printCandidateInfo		  ()           const;
	void printCandidateTotalVotes ()           const;
	void printCandidateCampusVotes(int campus) const;

	~CandidateType();

private:

	int totalVotes;
	int arr[NUM_OF_CAMPUSES];

};

#endif
