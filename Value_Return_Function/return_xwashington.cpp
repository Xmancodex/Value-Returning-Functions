
#include <iostream> //Includes the iostream library
#include <string> //Includes the string library 
#include <iomanip> 
#include <fstream>

using namespace std;
// 8.4 Value returning function- A call to the value returning function is part of an expression. 
// In value return functions they must use int/float/string instead of void because of the saving value.
// Must use return at end of function to save value in data.


int power(int n, int x); // Function prototype
int main()  //the main function
{
	int p;
	int y1= 2, y2 = 4;  
	p = power(y1, y2); // Function call 
	cout << p << endl;


	system("pause");  //Prevents the console from closing on exit.  
	return 0;  //Returns whatever is defined by the function return type

} //End of main 
int power(int x,int n) // function defintion
{
	int results; 
	results = 1; 
	while (n >= 0)
	{
		results = results * x; 
		n--; 
	} 
	return results; 
}