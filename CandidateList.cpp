/*
Authors: Jason Pituch, Hasnain Farishta, Katya Altiere
CMPR 121 - Fall 2024
XX November 2024

Final Project

Collaboration: Google

*/
#include "CandidateList.h"
#include"Node.h"
#include<iostream>

CandidateList::CandidateList() // Complete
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
		this->~CandidateList();
		Node* current = rightSide.first;
		while (count != rightSide.count)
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
					
					last->setCandidate(current->getCandidate());
					current = current->getLink();
					++count;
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
	

}

void CandidateList::printCandidateCampusVotes(int SSN, int campus) const
{


	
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
				temp->getCandidate().getTotalVotes();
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
	
}

bool CandidateList::searchCandidate(int SSN)
{
	Node* temp = first;
	while ( temp != nullptr)
	{
		if (temp->getCandidate().getSSN() == SSN)
		{
			std::cout << "Found!";
			return true;
			
		}
		temp = temp->getLink();

	}
	std::cout << "Not Found";
	return false;
}

int CandidateList::getWinner() const
{
	int current = 0;
	bool winnerFound = false;
	Node* temp = first;
	if (first == nullptr)
	{
		std::cout << "	The List is empty.\n";
	}
	else {
		while (winnerFound == false && current != count)
		{
			int highestNumberofVotes = temp->getCandidate().getTotalVotes()
			for(int i = 0, i++)
			{
				if (temp->getCandidate().getTotalVotes() > highestNumberOfVotes)
				{
					highestNumberOfVotes = temp->getCandidate().getTotalVotes() 
				}
			}
			// im struggling wiht the linear search syntax
				
			if (temp->getCandidate().getTotalVotes() == highestNumberOfVotes )
			{
				temp->getCandidate().getSSN();
				winnerFound = true;
		
			}
			temp = temp->getLink();
			current++;
		}
		
	
	}
	return false;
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
