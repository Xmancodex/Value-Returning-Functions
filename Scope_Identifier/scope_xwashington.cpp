#include <iostream> //Includes the iostream library
#include <string> //Includes the string library 
#include <iomanip> 
#include <fstream>

using namespace std; 
// 8.1 Scope of of identifiers - Identifiers = variables, constants, objects. 
// Scope - the regions of program code where it is legal to reference (use) an identifier  
// 1. Local Scope- inside a block (declared identifier, function parameter).
// 2. Global scope - the identifier is accessed by entire program code.  
// Name procedure (name finding) - if local identifier has the same name as a global identifier, local one takes procedure with the function. 
// 8.2 Lifetime variable 
// Life time - the period of time during an identifier has memory allocated to it 
// 1. automatic variable - the storage is allocated at the block entry and deallocated at block exit.
// 2. Static variable - the storage remains alllocated for the duration of the entire program.
int x; // Global variable
void Func();
int main()  //the main function
{
	x = 1;   
	cout << x << endl;
	Func(); 
	cout << x << endl; 

	system("pause");  //Prevents the console from closing on exit.  
	return 0;  //Returns whatever is defined by the function return type

} //End of main 
void Func()
{
	static int x; // Local variable & Static
	x = 2;
	x = 2 * x; 
	cout << x << endl; // Local output 
}

