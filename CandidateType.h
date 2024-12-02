/*
Authors: Jason Pituch, Hasnain Farishta, Katya Altiere
CMPR 121 - Fall 2024
2 December 2024

Final Project

Collaboration: Google, ChatGPT, YouTube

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

	//setters
	void updateVotesByCampus(int campus, int newCampusVote);

	//getters
	int getTotalVotes       ()           const;
	int getVotesByCampus    (int campus) const;


	//print funcs
	void printCandidateInfo		  ()           const;
	void printCandidateTotalVotes ()           const;
	void printCandidateCampusVotes(int campus) const;

	~CandidateType();

private:
	int totalVotes;
	int arr[NUM_OF_CAMPUSES];
};

#endif
