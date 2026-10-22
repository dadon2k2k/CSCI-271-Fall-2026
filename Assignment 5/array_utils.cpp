//Momodou Jammeh     //Assignment 5     //array_utils

#include <iostream>     //Imports the iostream library.
using namespace std;    //allows us to use cout, cin, string, and endl without placing std::

// This function prints the array from the first element to the last.
void printForward(const int arr[], int size) { // Receives the array and its size.

    cout << "Forward: "; // Prints a label before displaying the numbers.

    for (int i = 0; i < size; i++) { // Moves from index 0 to index size - 1.

        cout << arr[i] << " "; // Prints the array element at the current index.

    } // Ends the for loop.

    cout << endl; // Moves the cursor to the next output line.

} // Ends the printForward function.

// This function prints the array from the last element to the first.
void printReverse(const int arr[], int size) { // Receives the array and its size.

    cout << "Reverse: "; // Prints a label before displaying the numbers.

    for (int i = size - 1; i >= 0; i--) { // Moves backward from the last index to 0.

        cout << arr[i] << " "; // Prints the array element at the current index.

    } // Ends the for loop.

    cout << endl; // Moves the cursor to the next output line.

} // Ends the printReverse function.

// This function counts how many array values are greater than limit.
int countAbove(const int arr[], int size, int limit) {
    // Receives the array, its size, and the user's limit.

    int count = 0; // Starts the number of qualifying elements at zero.

    for (int i = 0; i < size; i++) { // Checks every element in the array.

        if (arr[i] > limit) { // Checks whether the current value is above the limit.

            count++; // Increases count by 1 when the condition is true.

        } // Ends the if statement.

    } // Ends the for loop.

    return count; // Sends the final count back to main.

} // Ends the countAbove function.

int main() { //this is where the program begins executing.

    const int SIZE = 6; // Stores the fixed number of elements in the array.

    int values[SIZE] = {14, 3, 27, 9, 50, 21};
    // Creates an integer array containing the six required values.

    int limit; // Stores the limit entered by the user.

    printForward(values, SIZE);
    // Calls the function that prints the array in its original order.

    printReverse(values, SIZE);
    // Calls the function that prints the array in reverse order.

    cout << "Count values above: "; // Asks the user to enter a limit.

    cin >> limit; // Reads the user's limit and stores it in limit.

    int result = countAbove(values, SIZE, limit);
    // Calls countAbove and stores the returned answer in result.

    cout << "Count: " << result << endl;
    // Prints how many array values are greater than the limit.

    return 0; // Ends the program successfully.

} //This marks the end of the main() function.
