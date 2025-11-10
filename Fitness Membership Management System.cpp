#include <iostream>
#include <string>
using namespace std;

//decleration of functions
void createAccount(string &name, string &membershipNumber, int &credits);
void addCredits(int &credits);
void bookSession(int &credits);
void checkCredits(const int &credits);
void displayAccDetails(const string &name, const string &membershipNumber, const int &credits);

int main() {
    string name;
    string membershipNumber;
    int credits = 0;
    int choice;
    
    //menu loop
    do {
        cout << "\n--- Fitness Membership Menu ---\n";
        cout << "1. Create Account\n";
        cout << "2. Add Session Credits\n";
        cout << "3. Book Session\n";
        cout << "4. Check Remaining Credits\n";
        cout << "5. View Account Details\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                createAccount(name, membershipNumber, credits);
                break;
            case 2: 
            addCredits(credits);
                break;
            case 3:
                bookSession(credits);
                break;
            case 4:
                checkCredits(credits);
                break;
            case 5:
                displayAccDetails(name, membershipNumber, credits);
                break;
            case 6:
                cout << "Exiting System. Goodbye!\n";
                break;
                default:
                cout << "Invalid choice. Please try again.\n";
        }
    } while(choice != 6);
    return 0;
}
//function definitions
void createAccount(string &name, string &membershipNumber, int &credits) {
    cout << "Enter your name: ";
    cin.ignore();
    getline(cin, name);
    cout << "Enter your membership number: ";
    getline(cin, membershipNumber);
    do {
        cout << "Enter initial session credits (min 1): ";
        cin >> credits;
        if (credits < 1) {
            cout << "You must start with atleast 1 credit.\n";
        }
        } while (credits < 1);
    }

    void addCredits(int& credits) {
        int add;
        cout << "Enter number of credits to add: ";
        cin >> add;
        if (add > 0) {
            credits = credits + add;
            cout << add << " credits added successfully.\n";
        } else {
            cout << "Invalid amount.(must be positive)\n";
        }
    }

    void bookSession(int& credits) {
        if (credits >= 1) {
            credits = credits - 1;
            cout << "Session booked. 1 credit deducted.\n";
        } else {
            cout << "Insufficient credits, please add more credits.\n";
        }
    }

    void checkCredits(const int &credits) {
        cout << "your current session credits are: " << credits << "\n"<< endl;
    }

    void displayAccDetails(const string &name, const string &membershipNumber, const int &credits) {
        cout << "\n--- Account Details ---\n";
        cout << "Name: \n" << name << endl;
        cout << "Membership Number: \n" << membershipNumber << endl;
        cout << "Remaining Session Credits: \n" << credits << endl;
    }
             

                
        