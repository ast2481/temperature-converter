// temperature converter.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
using namespace std;

//global constants
const int MIN_TEMP = 0;
const int MAX_TEMP = 20;
/*

getCelsius
converts fahrenheight to celsius

preconditions: fahrenheit represents a valid temp.

post conditions:
Returns are equivalent temperature in degrees


*/

double getCelsius(double fahrenheit)
{
	return (5.0 / 9.0) * (fahrenheit - 32);
}

/*
main 
controls the flow and displays headings, loops through temp range and outputs the table.
*/
int main()
{
	// table title
	cout << "Fahrenheit to celsius conversion tablke \n\n";
	// column headings
	cout << right << setw(12) << "fahrenheit"
		<< setw(12) << "celsius" << endl;

	// loop through temperatures
	for (int f = MIN_TEMP; f <= MAX_TEMP; f++)
	{
		double celsius = getCelsius(f);
		// column headings 

		cout << right << setw(12) << f
			<< setw(12) << fixed << setprecision(1)
			<< celsius << endl;
	}
	return 0;
}