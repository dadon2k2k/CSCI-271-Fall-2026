// Momodou Jammeh   Assignment #7  #grade_tracker

#include <iostream> // Imports the iostream library.
#include <vector> // Allows the program to use vectors.

using namespace std; // Allows standard names without writing std::.

int main() { // The program begins here.

    vector<int> grades; // Declares an empty vector that will store the grades.

    int numberOfGrades; // Stores how many grades the user wants to enter.

    cout << "How many grades? "; // Asks the user for the number of grades.

    cin >> numberOfGrades; // Reads the number of grades.

    if (numberOfGrades <= 0) { // Checks whether the number is invalid.

        cout << "Please enter at least one grade." << endl; // Displays an error message.

        return 0; // Ends the program safely to avoid dividing by zero.

    } // Ends the validation statement.

    for (int i = 0; i < numberOfGrades; i++) { // Repeats once for each grade.

        int grade; // Temporarily stores the current grade.

        cout << "Enter grade " << i + 1 << ": "; // Asks the user for the next grade.

        cin >> grade; // Reads the grade.

        grades.push_back(grade); // Adds the grade to the end of the vector.

    } // Ends the input loop.

    int total = 0; // Stores the sum of all grades.

    int highest = grades[0]; // Starts the highest grade with the first grade.

    cout << "Grades: "; // Prints the label before displaying the grades.

    for (int grade : grades) { // Safely visits every grade in the vector.

        cout << grade << " "; // Prints the current grade.

        total += grade; // Adds the current grade to the total.

        if (grade > highest) { // Checks whether the current grade is higher.

            highest = grade; // Updates the highest grade.

        } // Ends the highest-grade check.

    } // Ends the range-based loop.

    cout << endl; // Moves the output to the next line.

    double average = static_cast<double>(total) / grades.size(); // Calculates a decimal average.

    cout << "Count: " << grades.size() << endl; // Prints the number of grades.

    cout << "Average: " << average << endl; // Prints the grade average.

    cout << "Highest: " << highest << endl; // Prints the highest grade.

    return 0; // Ends the program successfully.

} // Ends the main function.
