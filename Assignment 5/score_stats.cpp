//Momodou Jammeh     //Assignment 5     //score_stats

#include <iostream>                         //Imports the iostream library.
using namespace std;                        //allows us to use cout, cin, string, and endl without placing std::

int main() {                                // Program starts here.
    const int SIZE = 5;                     // Number of test scores.
    int scores[SIZE];                       // Array that stores five scores.

    for (int i = 0; i < SIZE; i++) {        // Repeats five times for input.
        cout << "Enter score " << i + 1      // Displays the score number.
             << ": ";
        cin >> scores[i];                    // Stores the score in the array.
    }

    int sum = 0;                            // Running total starts at zero.
    int highest = scores[0];                // Highest begins with the first score.
    int lowest = scores[0];                 // Lowest begins with the first score.

    for (int i = 0; i < SIZE; i++) {        // Visits all five scores.
        sum += scores[i];                    // Adds the current score to the total.

        if (scores[i] > highest) {           // Checks for a new highest score.
            highest = scores[i];             // Saves the new highest score.
        }

        if (scores[i] < lowest) {            // Checks for a new lowest score.
            lowest = scores[i];              // Saves the new lowest score.
        }
    }

    double average =                        // Creates a decimal average variable.
        static_cast<double>(sum) / SIZE;     // Calculates the decimal average.

    cout << "Scores: ";                     // Prints the scores label.

    for (int i = 0; i < SIZE; i++) {        // Visits all scores for output.
        cout << scores[i] << " ";            // Prints each score.
    }

    cout << endl;                           // Moves to the next line.
    cout << "Sum: " << sum << endl;          // Prints the sum.
    cout << "Average: " << average << endl;  // Prints the average.
    cout << "Highest: " << highest << endl;  // Prints the highest score.
    cout << "Lowest: " << lowest << endl;    // Prints the lowest score.

    return 0;                               // Ends the program successfully.
}                                           //This marks the end of the main() function.
