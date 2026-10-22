// Momodou Jammeh   Assignment #4  #mult_table

#include <iostream>    //Imports the iostream library.
using namespace std;   //allows us to use cout, cin, string, and endl without placing std::

int main()  //this is where the program begins executing.
{           // marks the beginning of the function.
    int number; //creates an integer variable for the number.

    cout << "Enter a number: ";  //This displays the message to enter number.
    cin >> number;  //This waits for the user to type input and stores the answer in the number variable.


   for (int i = 1; i <= 10; i++) {  //creates a loop that runs from 1 through 10.
       cout << number << " x " << i << " = " << number * i << endl; //Prints the number, multiplier, and answer on a new line.
   }
   
   return 0; //Return 0 tells the computer that the program finished successfully.
   
}  //This marks the end of the main() function.
