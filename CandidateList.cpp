/*
Authors: Jason Pituch, Hasnain Farishta, Katya Altiere
CMPR 121 - Fall 2024
2 December 2024

Final Project

Collaboration: Google, ChatGPT, YouTube

*/
#include "CandidateList.h"
#include"Node.h"
#include<iostream>

CandidateList::CandidateList()
{
	first = nullptr;
	last = nullptr;
	count = 0;
}

CandidateList::CandidateList(const CandidateList& otherList)
{
	first = nullptr;
	last = nullptr;
	count = 0;
	Node* current = otherList.first;
	while (count != otherList.count)
	{
		Node* temp = new Node;
		//Check for allocation
		if (temp == nullptr)
		{
			std::cout << "Allocation Failed.\n";
		}
		else
		{
			if (count == 0)
			{
				first = temp;
				last = temp;
				temp = nullptr;
				++count;
				first->setCandidate(current->getCandidate());
				current = current->getLink();
			}
			else
			{
				last->setLink(temp);
				last = temp;
				temp = nullptr;
				++count;
				last->setCandidate(current->getCandidate());
				current = current->getLink();
			}
		}
	}
}

CandidateList& CandidateList::operator=(const CandidateList& rightSide)
{
	if (this != &rightSide) 
	{
		this->destroyList();
		Node* current = rightSide.first;
		Node* temp = new Node;
		//Check for allocation
		if (temp == nullptr)
		{
			std::cout << "Allocation Failed.\n";
			return *this;
		}
		//First Node
		first = temp;
		last = temp;
		temp = nullptr;
		last->setCandidate(current->getCandidate());
		current = current->getLink();
		++count;
		//Rest of the Nodes
		while (current != nullptr)
		{
			Node* temp = new Node;
			//Check for allocation
			if (temp == nullptr)
			{
				std::cout << "Allocation Failed.\n";
				return *this;
			}
			else
			{
				last->setLink(temp);
				last = temp;
				temp = nullptr;
				last->setCandidate(current->getCandidate());
				current = current->getLink();
				++count;
			}
		}
		return *this;
	} 
	else
	{
		return *this;
	}
}

void CandidateList::printCandidateName(int SSN) const
{
	int current = 0;
	bool found = false;
	Node* temp = first;
	if (first == nullptr)
	{
		std::cout << "	The List is empty.\n";
	}
	else {
		while (found == false && current != count)
		{
			if (temp->getCandidate().getSSN() == SSN)
			{
				temp->getCandidate().printName();
				found = true;
		
			}
			temp = temp->getLink();
			current++;
		}
		if (found == false && current == count)
		{
			std::cout << "	SSN not found.\n";
			temp = nullptr;
		}
	
	}
	
	
	
}

void CandidateList::printAllCandidates() const
{
	Node* temp = first;
	if (first == nullptr)
	{
		std::cout << "	The List is empty.\n";
	}
	else 
	{
		while (temp != nullptr)
		{
			
			temp->getCandidate().printCandidateInfo();
			temp = temp->getLink();

		}
	}

}

void CandidateList::printCandidateCampusVotes(int SSN, int campus) const
{
	int current = 0;
	bool found = false;
	Node* temp = first;
	if (first == nullptr)
	{
		std::cout << "	The List is empty.\n";
	}
	else {
		while (found == false && current != count)
		{
			if (temp->getCandidate().getSSN() == SSN)
			{
				std::cout << "\nDivision " << campus << ": " << temp->getCandidate().getVotesByCampus(campus);
				found = true;
			}
			temp = temp->getLink();
			current++;
		}
		if (found == false && current == count)
		{
			std::cout << "	SSN not found.\n";
			temp = nullptr;
		}
	}	
}

void CandidateList::printCandidateTotalVotes(int SSN) const
{
	int current = 0;
	bool found = false;
	Node* temp = first;
	if (first == nullptr)
	{
		std::cout << "	The List is empty.\n";
	}
	else {
		while (found == false && current != count)
		{
			if (temp->getCandidate().getSSN() == SSN)
			{
				std::cout<< "\n" << temp->getCandidate().getTotalVotes();
				found = true;
		
			}
			temp = temp->getLink();
			current++;
		}
		if (found == false && current == count)
		{
			std::cout << "	SSN not found.\n";
			temp = nullptr;
		}
	}
}

void CandidateList::destroyList() // Destroys list of dynamically allocated nodes
{
	Node* current = first;
	while (current != nullptr)
	{
		first = first->getLink();
		delete current;
		current = first;
	}
	count = 0;
}

bool CandidateList::searchCandidate(int SSN)
{
	Node* temp = first;
	while ( temp != nullptr)
	{
		if (temp->getCandidate().getSSN() == SSN)
		{
			std::cout << "Found!\n";
			return true;
			
		}
		temp = temp->getLink();
	}
	std::cout << "Not Found\n";
	return false;
}

int CandidateList::getWinner() const
{
	Node* temp = first;
	Node* winnerNode = nullptr; 
	if (first == nullptr)
	{
		std::cout << "	The List is empty.\n";
		return -1;
	}
	else {
		int highestNumberOfVotes = 0;
		while (temp != nullptr)
		{
			int candidateVotes = temp->getCandidate().getTotalVotes();
			if (candidateVotes > highestNumberOfVotes)
			{
				highestNumberOfVotes = candidateVotes;
				winnerNode = temp;
			}
			temp = temp->getLink();
		}
		if (winnerNode != nullptr)
		{
			return winnerNode->getCandidate().getSSN();
		}
	}
	return -1;
}

void CandidateList::addCandidate(const CandidateType& newCandidate)
{
	Node* temp = new Node;
	//Check for allocation
	if (temp == nullptr)
	{
		std::cout << "Allocation Failed.\n";
	}
	else
	{
		if (count == 0)
		{
			first = temp;
			last = temp;
			temp = nullptr;
			last->setCandidate(newCandidate);
			++count;
		}
		else
		{
			last->setLink(temp);
			last = temp;
			temp = nullptr;
			last->setCandidate(newCandidate);
			++count;
		}
	}
}

CandidateList::~CandidateList()
{
	destroyList();
}
