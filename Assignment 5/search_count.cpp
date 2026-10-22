//Momodou Jammeh     //Assignment 5     //search_count

#include <iostream>     //Imports the iostream library.
using namespace std;    //allows us to use cout, cin, string, and endl without placing std::

int main() {           // The program begins running here.

    const int SIZE = 10; // Creates a constant containing the array's size.

    int data[SIZE] = {7, 12, 5, 12, 40, 3, 12, 8, 21, 5};
    // Creates an integer array named data containing exactly 10 numbers.

    int target; // Stores the number that the user wants to search for.

    int foundIndex = -1;
    // Stores the index of the first match.
    // -1 means that the target has not been found yet.

    int count = 0;       // Counts the total number of times the target appears.

    cout << "Enter a number to search for: ";  // Asks the user to enter the target number.

    cin >> target;      // Reads the user's number and stores it in target.

    for (int i = 0; i < SIZE; i++) { // Starts at index 0 and checks every array position through index 9.

        if (data[i] == target) {    // Checks whether the number at the current index equals the target.

            count++;       // Adds 1 to count every time the target is found.

            if (foundIndex == -1) {   // Checks whether this is the first occurrence of the target.

                foundIndex = i;    // Saves the current index as the index of the first occurrence.

            } // Ends the inner if statement.

        } // Ends the outer if statement.

    } // Ends the for loop after every array element has been checked.

    if (foundIndex != -1) {  // If foundIndex is no longer -1, the target was found.

        cout << target << " first found at index "
             << foundIndex << endl;
        // Prints the target and the index where it first appeared.

        cout << target << " appears "
             << count << " time(s)" << endl;
        // Prints the total number of occurrences.

    } else {    // Runs when foundIndex is still -1, meaning no match was found.

        cout << target << " was not found." << endl;
        // Tells the user that the target does not appear in the array.

    } // Ends the if/else statement.

    return 0;    // Ends the program successfully.

} //This marks the end of the main() function.
