/*
Authors: Jason Pituch, Hasnain Farishta, Katya Altiere
CMPR 121 - Fall 2024
2 December 2024

Final Project

Collaboration: Google, ChatGPT, YouTube

*/
#include "CandidateList.h"
#include "PersonType.h"
#include "CandidateType.h"
#include "Node.h"
#include<iostream>
#include<string>
#include "InputHandler.h"

void displayMenu();
void processChoice(CandidateList& candidateList);
int main()
{
	//Create the list
	CandidateList candidateList;
	//fill the list with candidates data
	readCandidateData(candidateList);
	//Make a choice
	displayMenu();
	//Process the choice
	processChoice(candidateList);
	std::cout << std::endl;
	system("Pause");
	return 0;
}
void displayMenu()
{
	std::cout << "\n*** MAIN MENU ***\n";
	std::cout << "\nSelect one of the following:\n\n";
	std::cout << " 1: Print all candidates" << std::endl;
	std::cout << " 2: Print a candidate's campus votes" << std::endl;
	std::cout << " 3: Print a candidate's total votes" << std::endl;
	std::cout << " 4: Print winner" << std::endl;
	std::cout << " 5: To exit" << std::endl;
}
void processChoice(CandidateList& candidateList)
{
	int choice;
	std::cout << "\nEnter your choice: ";
	std::cin >> choice;
	while (choice != 5)
	{
		std::string fName, lName;
		int campus = 0,
			ssn = 0;
		switch (choice)
		{
			// Print all candidates
		case 1:
			std::cout << std::endl;
			candidateList.printAllCandidates();
			std::cout << std::endl;
			break;
			// Print a candidates's campus votes
		case 2:
			std::cout << "\nEnter candidate's social security number (no dashes):";
			std::cin >> ssn;
			std::cout << std::endl;
			if (candidateList.searchCandidate(ssn))
			{
				candidateList.printCandidateName(ssn);
				//cout << endl;
				for (int i = 1; i <= NUM_OF_CAMPUSES; ++i)
					candidateList.printCandidateCampusVotes(ssn, i);
			}
			std::cout << std::endl;
			break;
			// Print a candidate's total votes
		case 3:
			std::cout << "\nEnter candidate's social security number (no dashes):";
			std::cin >> ssn;
			std::cout << std::endl;
			if (candidateList.searchCandidate(ssn))
			{
				candidateList.printCandidateName(ssn);
				//cout << endl;
				candidateList.printCandidateTotalVotes(ssn);
			}
			std::cout << std::endl << std::endl;
			break;
			// Print winner
		case 4:
			ssn = candidateList.getWinner();
			if (ssn != 0)
			{
				std::cout << "\nElection winner: ";
				candidateList.printCandidateName(ssn);
				//cout << endl;
				candidateList.printCandidateTotalVotes(ssn);
			}
			else
			{
				std::cout << "\n => There are no candidates.";
			}
			std::cout << std::endl << std::endl;
			break;
		default:
			std::cout << "\n => Sorry. That is not a selection. \n";
			std::cout << std::endl;
		}
		std::cout << std::endl;
		displayMenu();
		std::cout << "\nEnter your choice: ";
		std::cin >> choice;
	}
	if (choice == 5)
		std::cout << "\nThank you and have a great day!" << std::endl;
}