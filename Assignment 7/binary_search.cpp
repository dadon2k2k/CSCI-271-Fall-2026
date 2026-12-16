// Momodou Jammeh   Assignment #7  #binary_search

#include <iostream> // Imports the iostream library.

using namespace std; // Allows standard names without writing std::.

int main() { // The program starts here.

    const int SIZE = 8; // Creates a constant for the array's size.

    int arr[SIZE] = {11, 22, 33, 44, 55, 66, 77, 88}; // Creates a sorted array of 8 integers.

    int target; // Stores the number the user wants to find.

    int low = 0; // Starts at the first valid array index.

    int high = SIZE - 1; // Starts at the last valid index, which is 7.

    int foundIndex = -1; // -1 means that the target has not been found.

    cout << "Enter a number to search for: "; // Asks the user for a number.

    cin >> target; // Reads the user's number and stores it in target.

    while (low <= high) { // Continues while there is still a valid range to search.

        int mid = (low + high) / 2; // Calculates the middle index of the current range.

        if (arr[mid] == target) { // Checks whether the middle element is the target.

            foundIndex = mid; // Saves the index where the target was found.

            break; // Immediately stops the loop because the target was found.

        } else if (arr[mid] < target) { // Checks whether the middle value is too small.

            low = mid + 1; // Searches the right half of the array next.

        } else { // Runs when the middle value is greater than the target.

            high = mid - 1; // Searches the left half of the array next.

        } // Ends the if/else-if/else statement.

    } // Ends the while loop.

    if (foundIndex != -1) { // Checks whether the target was found.

        cout << target << " found at index " << foundIndex << endl; // Prints the target and its index.

    } else { // Runs when foundIndex is still -1.

        cout << target << " not found" << endl; // Tells the user that the target is not in the array.

    } // Ends the final if/else statement.

    return 0; // Ends the program successfully.

} // Ends the main function.
