#include <iostream>
#include <list>
#include <string>
using namespace std;

class CandidateType {
public:
    // Example method to print candidate information
    void printCandidateInfo() const {
        // Assuming the candidate has a name and other details to print
        cout << "Candidate Info: [Name: " << name << ", SSN: " << ssn << "]" << endl;
    }

    // Example method to get votes by campus (division)
    int getVotesByCampus(int division) const {
        // Assuming divisionVotes is an array or similar data structure
        return (division >= 0 && division < divisions) ? divisionVotes[division] : -1;
    }

    CandidateType(string candidateName, int socialSecurityNumber, int numDivisions) 
        : name(candidateName), ssn(socialSecurityNumber), divisions(numDivisions) {
        divisionVotes = new int[divisions]{0}; // Initialize votes
    }

    ~CandidateType() {
        delete[] divisionVotes;
    }

    int getSSN() const { return ssn; }

private:
    string name;
    int ssn; // Social security number
    int divisions;
    int* divisionVotes; // Dynamic array for votes by division
};

// Function to print all candidates
void printAllCandidates(const list<CandidateType>& candidates) {
    if (candidates.empty()) {
        cout << "=> List is empty." << endl;
        return;
    }

    for (const auto& candidate : candidates) {
        candidate.printCandidateInfo();
    }
}

// Function to print a candidate's votes for a specific campus (division)
void printCandidateCampusVotes(const list<CandidateType>& candidates, int ssn, int division) {
    if (candidates.empty()) {
        cout << "=> List is empty." << endl;
        return;
    }

    auto it = candidates.begin();
    while (it != candidates.end()) {
        if (it->getSSN() == ssn) {
            int votes = it->getVotesByCampus(division);
            if (votes != -1) {
                cout << "Candidate with SSN " << ssn << " has " << votes 
                     << " votes in division " << division << "." << endl;
            } else {
                cout << "Invalid division number." << endl;
            }
            return;
        }
        ++it; // Move to the next candidate
    }
    
    cout << "Candidate with SSN " << ssn << " not found." << endl;
}
