
#include <iostream> //Includes the iostream library
#include <string> //Includes the string library 
#include <iomanip> 
#include <fstream> 
#include <cmath>
 
using namespace std; 
// Bloean function - return a bolean result. True or False
bool IsTriangle(float angle1, float angle2, float angle3); // Function prototype
int main()  //the main function
{
	float angle1, angle2, angle3;    
	cout << "Enter three numbers to make a triangle: " << endl; 
	cin >> angle1 >> angle2 >> angle3; 
	if (IsTriangle(angle1, angle2, angle3)) // Fuunction call
	{
		cout << "These three values make a triangle. " << endl;
	}
	else
	{
		cout << "......." << endl;
	}
	system("pause");  //Prevents the console from closing on exit.  
	return 0;  //Returns whatever is defined by the function return type

} //End of main 
bool IsTriangle(float angle1, float angle2, float angle3) //Function defintion
{
	bool result; 
	result = (fabs(angle1 + angle2 + angle3 - 180) < 0.00000000001); // fabs = calculate absolute value
	// or result = ((angle1 + angle2 + angle3) ==180)
	return result;
}