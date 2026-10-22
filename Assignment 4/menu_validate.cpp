// Momodou Jammeh   Assignment #4  #menu_validate

#include <iostream>    //Imports the iostream library.
using namespace std;   //allows us to use cout, cin, string, and endl without placing std::

int main()  //this is where the program begins executing.
{           // marks the beginning of the function.
    int choice; //creates an integer variable for the choice.

    do {    //Starts a loop that always runs at least once.
        cout << "Enter menu choice (1, 2, or 3): ";  //This displays the message to enter menu choice.
    cin >> choice;  //This waits for the user to type input and stores the answer in the choice variable.


    if (choice < 1 || choice > 3) {  //creates a loop that runs from 1 through 10.
       cout << "Invalid choice, try again" << endl; //Prints an error message when the choice is invalid.
    } //Ends the if statement.
    
    } while (choice < 1 || choice > 3); //Repeats the loop while the choice is not 1, 2, or 3.
    cout << "You selected option " << choice << "." << endl; //Prints the valid option selected by the user.
   
   return 0; //Return 0 tells the computer that the program finished successfully.
   
}  //This marks the end of the main() function.