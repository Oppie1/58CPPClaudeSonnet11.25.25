#include <iostream>
using namespace std;


//Template function that accepts any type supporting the + operator
template <class NumberCruncher>//This creates a template class. 
//Key Insight: numCrunchFunction is a template function, not a template class.
//It takes two "NumberCruncher" template class as parameters with variables that will be used as placeholders
//for specific data type(s) inside the main function when this function is called.
//"NumberCrunher" is a type parameter(placeholder) that will be replaced with a concrete
//type (like int, double, etc.) at compile-time
NumberCruncher numCrunchFunction(NumberCruncher a, NumberCruncher b)
{
	
	//Returns the sum of two values of the same type
	//The type is determined at compile-time based on the arguments passed in
	return a + b;
}

int main() {

	int x = 7.65, y = 43, z;//Truncation happens when variable is assigned to x (7.65->7)
	//Important: All three variables are declared as int
	//x is initialized to 7 (the decimal 7.65 is truncated during initialization)
	//y is initialized to 43

	//Calls the template function with two int arguments
	//Template instantiation creates: int numCrunchFunction(int, int)
	//Result: 7 + 43 = 50
	z = numCrunchFunction(x, y);
	

	cout << z << endl;//Outputs: 50
}