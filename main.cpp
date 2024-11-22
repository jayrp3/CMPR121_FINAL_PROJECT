/*
Authors: Jason Pituch, Hasnain Farishta, Katya Altiere
CMPR 121 - Fall 2024
XX November 2024

Final Project

Collaboration: Google

*/
#include "CandidateList.h"
#include "PersonType.h"
#include "CandidateType.h"
#include "Node.h"
#include<iostream>
#include<string>



int main()
{
	//Test Functions 

	//CandidateType
	CandidateType Candidate1;
	CandidateType Candidate2;
	CandidateType Candidate3;
	Candidate1.setPersonInfo("Jason", "Pituch", 611253036);
	Candidate2.setPersonInfo    ("Goku", "Son", 111111111);
	Candidate3.setPersonInfo     ("Guy", "Man", 123456789);
	
	//Node testing
	CandidateList L1;
	//add
	L1.addCandidate(Candidate1);
	L1.addCandidate(Candidate2);


	//search
	L1.searchCandidate(611253036);
	L1.searchCandidate(111111111);

	//print L1
	L1.printCandidateName(611253036);
	std::cout << "\n";
	L1.printCandidateName(111111111);
	std::cout << "\n";
	L1.printCandidateName(123456789);
	std::cout << "\n";

	//make L2
	CandidateList L2;

	//L2 = L1
	L2 = L1;
	//add to L2
	L2.addCandidate(Candidate3);

	//print L2 to confirm L2=L1
	L2.printCandidateName(611253036);
	std::cout << "\n";
	L2.printCandidateName(111111111);
	std::cout << "\n";
	L2.printCandidateName(123456789);
	std::cout << "\n"; 


	return 0;
}



