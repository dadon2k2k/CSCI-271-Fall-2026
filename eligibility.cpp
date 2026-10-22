//Momodou Jammeh # Discount Eligibility

#include <iostream>  //Imports the iostream library.
using namespace std; //allows us to use cout, cin, string, and endl without placing std::

int main() //The main() function is where the program begins executing.
{          // marks the beginning of the function.
int age;   //creates an integer variable for the age.
int isMember; //creates an integer variable for the isMember.
    
    cout << "Please enter your age: "; //This displays the message to enter age.
    cin >> age; //This waits for the user to type input and stores the answer in the age variable.
    cout << "Are you a member? (1 = yes, 0 = no): "; //displays the message to ask membership status & how to answer.
    cin >> isMember; //This waits for the user to type input and stores the answer in the isMember variable.
    if ((age >= 60) || (age >= 18 && isMember == 1)) { //checks whether the member is atleast 60 or atleast 18 and is a member.
        cout<< "You qualify for the discount." << endl; //This displays You qualify for the discount.
    }
    else { //checks only if input does not meet conditions stated.
        cout<< "You do not qualify for the discount." << endl; //This displays You do not qualify for the discount.
    }

    return 0; //Return 0 tells the computer that the program finished successfully.
} //This marks the end of the main() function.
