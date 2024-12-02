/*
Authors: Jason Pituch, Hasnain Farishta, Katya Altiere
CMPR 121 - Fall 2024
XX November 2024

Final Project

Collaboration: Google

*/
#include <iostream>
#include <string>

using namespace std;

class CandidateType {
public:
    CandidateType(const string& ssn, const string& name)
        : ssn(ssn), name(name) {}

    void printCandidateInfo() const {
        cout << "Candidate Information: " << name << " [SSN: " << ssn << "]" << endl;
    }

    
    void printAllVotes() const {
        for (int division = 1; division <= 3; ++division) { // Assuming there are 3 divisions
            cout << "Division " << division << " votes: "
                 << getVotesByCampus(division) << endl;
        }
    }

    string getSSN() const {
        return ssn;
    }

private:
    int getVotesByCampus(int division) const {
        return division * 10; // This is a placeholder until the info from proffesor are input 
    }

    string ssn;   
    string name;  
};

struct Node {
    CandidateType data;
    Node* next;
};

class LinkedList {
public:
    LinkedList() : head(nullptr) {}

    ~LinkedList() {
      
        while (head != nullptr) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }

    void addCandidate(const CandidateType& candidate) {
        Node* newNode = new Node{candidate, nullptr};
        if (!head) {
            head = newNode;
        } else {
            Node* temp = head;
            while (temp->next != nullptr) {
                temp = temp->next;
            }
            temp->next = newNode;
        }
    }

    void printAllCandidates() const {
        if (!head) {
            cout << "=> List is empty." << endl;
            return;
        }

        Node* temp = head;
        while (temp != nullptr) {
            temp->data.printCandidateInfo();
            temp = temp->next;
        }
    }

    void printCandidateAllVotes(const string& ssn) const {
        if (!head) {
            cout << "=> List is empty." << endl;
            return;
        }

        Node* temp = head;
        bool candidateFound = false;

        while (temp != nullptr && !candidateFound) {
            if (temp->data.getSSN() == ssn) {
                temp->data.printAllVotes();
                candidateFound = true;
            }
            temp = temp->next;
        }

        if (!candidateFound) {
            cout << "Candidate not found." << endl;
        }
    }

private:
    Node* head;
};

int main() {
    LinkedList candidates;

    // Add proffesors candidate list (placeholder names below) 
    candidates.addCandidate(CandidateType("123-45-6789", "Alice Johnson"));
    candidates.addCandidate(CandidateType("987-65-4321", "Bob Smith"));
    candidates.addCandidate(CandidateType("555-55-5555", "Carol White"));

   
    candidates.printAllCandidates();

   
    string ssn;
    cout << "Enter social security number: ";
    cin >> ssn;

   
    candidates.printCandidateAllVotes(ssn);

    return 0;
}
