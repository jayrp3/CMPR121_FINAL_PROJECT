#include <iostream>
#include <string>
using namespace std;


class PersonType {
protected:
    string ssn;        // Social Security Number
    string firstName;
    string lastName;

public:
    // Constructor
    PersonType(const string &ssn, const string &fName, const string &lName) 
        : ssn(ssn), firstName(fName), lastName(lName) {}

    // Getter functions
    string getSSN() const { return ssn; }
    string getFirstName() const { return firstName; }
    string getLastName() const { return lastName; }
};

class CandidateType : public PersonType {
public:
  
    CandidateType(const string &ssn, const string &fName, const string &lName) 
        : PersonType(ssn, fName, lName) {}

    // Function to print candidate information in the required format
    void printCandidateInfo() const {
        cout << ssn << " - " << lastName << ", " << firstName << endl;
    }
};

// Main function
int main() {
    string ssn, firstName, lastName;

    // Prompt user for candidate information
    cout << "Enter Social Security Number (###-##-####): ";
    cin >> ssn;
    cout << "Enter first name: ";
    cin >> firstName;
    cout << "Enter last name: ";
    cin >> lastName;

    CandidateType candidate(ssn, firstName, lastName);

    // Print the candidate information
    cout << "\nCandidate Information:" << endl;
    candidate.printCandidateInfo();

    return 0;
}
