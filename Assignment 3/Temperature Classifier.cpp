//Momodou Jammeh # Temperature Classifier

#include <iostream> //Imports the iostream library.
using namespace std; //allows us to use cout, cin, string, and endl without placing std::

int main() //The main() function is where the program begins executing.
{          // marks the beginning of the function.

int temperature; //creates an integer variable for the temperature.   
    
    cout<<"Please enter temperature(F): "; //This displays the message to enter temperature.
    cin>>temperature;   // This waits for the user to type input and stores the answer in the temperature variable
    
    if (temperature < 32) {     //checks whether the temperature is below 32.
        cout<< ("That's Freezing.") << endl;  //This displays That's Freezing.
    }
    else if (temperature <= 59) { //handles temperatures from 32 through 59.
        cout<< ("That's Cold.") << endl;   //This displays That's Cold.
    }
    else if (temperature <= 75) {  // handles temperatures from 60 through 75.
        cout<< ("That's Mild.") << endl;   //This displays That's Mild.
    }
    else {    // handles every temperature of 76 or higher.
        cout<< ("That's Hot.") << endl; //This displays That's Hot.
    } 

    return 0; //Return 0 tells the computer that the program finished successfully.
} //This marks the end of the main() function.
