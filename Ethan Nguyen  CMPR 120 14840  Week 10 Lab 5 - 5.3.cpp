// This program has the user input a number n and then finds the
// mean of the first n positive integers

//Ethan Nguyen
//CMPR 120 14840
//Week 10 Lab 5 - 5.3

#include <iostream>
using namespace std;

int main()
{
	int value;		// value is some positive number n
	int total;	// total holds the sum of the first n positive numbers 
	int number;		// the amount of numbers
	float mean;		// the average of the first n positive numbers
    float m;
	cout << "Please enter a positive integer" << endl;
	cin >> value;
    cin >> m;
	if (value > 0)
	{
		for (number = 1; number <= m; number++)
		{
			total = m + number++;
		}	// curly braces are optional since there is only one statement

		mean = static_cast<float>(total) / value;	// note the use of the typecast
													// operator here 
		cout << "The mean average of the first " << value
			 << " positive integers is " << mean << endl;
	}

	else
		cout << "Invalid input - integer must be positive" << endl;

	return 0;
}

//Exercise 1, the typecast operator is the static_cast which is used to float the mean to a decimal place. When it is removed, the program results in a whole number.
//Exercise 2, upon entering 2.99, it seems as though the program automatically defaults the precision to a single decimal place.
//Exercise 3 above.
