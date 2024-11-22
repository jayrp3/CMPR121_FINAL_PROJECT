/*
Authors: Jason Pituch, Hasnain Farishta, Katya Altiere
CMPR 121 - Fall 2024
XX November 2024

Final Project

Collaboration: Google

*/
#include"CandidateType.h"
#include<iostream>

CandidateType::CandidateType()
{
	totalVotes = 0;
	arr[0], arr[1], arr[2], arr[3] = 0;
	
	
}
void CandidateType::updateVotesByCampus(int campus, int newCampusVotes)
{
	arr[campus - 1] = newCampusVotes;
	totalVotes += arr[campus - 1];
}

int CandidateType::getTotalVotes() const
{
	return totalVotes;
}
int CandidateType::getVotesByCampus(int campus) const
{
	return arr[campus - 1];
}
void CandidateType::printCandidateInfo		 () const
{
  std::cout << "\nCandidate Information:" << std::endl;
 
  PersonType::printSSN();
  std::cout << " - ";
  PersonType::printName();

}

void CandidateType::printCandidateTotalVotes () const
{
	PersonType::printName();
	std::cout<<"	Total Votes (all campuses): " << totalVotes;
}

void CandidateType::printCandidateCampusVotes (int campus) const
{
	PersonType::printName();
	std::cout<<"	Campus " << arr[campus] << " total votes: " << arr[campus - 1];
}
CandidateType::~CandidateType()
{
	
}
