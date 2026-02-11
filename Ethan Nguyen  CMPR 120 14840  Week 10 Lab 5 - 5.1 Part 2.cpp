// This program illustrates the use of a sentinel in a while loop.
// The user is asked for monthly rainfall totals until a sentinel
// value of -1 is entered. Then the total rainfall is displayed.

//Ethan Nguyen
//CMPR 120 14840
//Week 10 Lab 5 - 5.1

#include <iostream>
using namespace std;

int main()
{
	// Fill in the code to define and initialize to 1 the variable month

	float total = 0, rain = 0, month = 1;

	cout << "Enter the total rainfall for month " << month << endl;
	cout << "Enter -1 when you are finished " << rain <<endl;

	// Fill in the code to read in the value for rain

    while (rain != -1)
	// Fill in the code to start a while loop that iterates
	// while rain does not equal -1
	{
	    cin >> rain;
	    total += rain;
		// Fill in the code to update total by adding it to rain
        
        month++;
		// Fill in the code to increment month by one

		cout << "Enter the total rainfall in inches for month "
			 << month << endl;
		cout << "Enter -1 when you are finished" << endl;
		
		// Fill in the code to read in the value for rain
	}

	if (month == 1)
		cout << "No data has been entered" << endl;

	if (month == 1)
		cout << "No data has been entered" << endl;

	else
		cout << "The total rainfall for the " << month - 1
		     << " months is " << total << " inches." << endl;

	return 0;
}

//Exercise 4 is completed above
//When -1 is entered first, it is considered to be the total. Upon inputting 0, the code reads 0 to be the total and subtracts by 1.
//The month variable is set to 1. If it were 0, that would mean that the month were to not exist or that there isn't an initial month to consider the data.


