//Momodou Jammeh  //Assignment #2 //Mini_lab 

#include <iostream>  //imports the iostream library
using namespace std; //allows us to use cout, cin, string, and endl without placing std::

int main()          // The main() function is where the program begins executing.
{                   // The opening curly brace { marks the beginning of the function.
    string name;    // This creates a variable called name that stores text.
    int age;        // This creates a variable called age.

    cout << "Hello!";  // This displays Hello!
    cout << " Enter your name: "; // This displays a message asking the user to enter their name
    cin >> name;   // This waits for the user to type their name and stores the answer in the name variable.

    cout << "Enter your age: ";  // This displays a message asking the user to enter their age.
    cin >> age; // This waits for the user to enter their age and stores it in the age variable

    cout << "Hello, I am " << name << "!" " I am " << age << " years old.";
          // This statement combines text with the values stored in name and age.
    return 0; // Return 0 tells the computer that the program finished successfully
}  // This marks the end of the main() function.
