/*
Authors: Jason Pituch, Hasnain Farishta, Katya Altiere
CMPR 121 - Fall 2024
2 December 2024

Final Project

Collaboration: Google, ChatGPT, YouTube

*/
#pragma once
#ifndef NODE_H
#define NODE_H
#include"CandidateType.h"
class Node
{
public:
	Node() : link(nullptr) {}                                // default
	Node(const CandidateType& votes, Node* theLink)          // allows dynamic insertion into list
		: candidate(votes), link(theLink) {} 
	Node* getLink() const { return link; }                   // returns pointer to next code 
															 // (useful for traversing list from 1 node to another)
	CandidateType getCandidate() const { return candidate; } // returns candidate stored in specific node (useful access)
	void setCandidate(const CandidateType& votes) { candidate = votes; } // update node data

	void setLink(Node* theLink) { link = theLink; }          // critical for re-linking nodes
	~Node() {}                                               // destructor
private:
	CandidateType candidate;
	Node* link; //pointer that points to next node
};

#endif