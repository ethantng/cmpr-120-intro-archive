// This program will read in the quantity of a particular item and its price.
// It will then print out the total price.
// The input will come from a data file and the output will go to
// an output file.

//Ethan Nguyen
//CMPR 120 14840
//Week 12 Lab 5 - 5.5

#include <fstream>
#include <iomanip>
#include <iostream>
using namespace std;

int main()
{
	ifstream dataIn;	// defines an input stream for a data file	
	ofstream dataOut;	// defines an output stream for an output file	
	int quantity;		// contains the amount of items purchased	
	float itemPrice;	// contains the price of each item	
	float totalBill;	// contains the total bill, i.e. the price of all items

	dataIn.open("transaction.dat");	// This opens the file. 
	dataOut.open("bill.out");

	// Fill in the appropriate code in the blank below
	if (dataIn.is_open())
	{
		dataIn >> quantity;
		dataIn >> itemPrice;

		cout << "The quantity is: " << quantity << endl;
		cout << "The item price is: " << itemPrice << endl;

		dataIn.close();
	}

	else
	{
		cout << "File not found" << endl;
	}
	
	if (dataOut.is_open())
	{
		cout << setprecision(2) << fixed << showpoint;// formatted output
		totalBill = quantity * itemPrice;
		cout << "The total bill is $" << totalBill << endl;
		dataOut << "The total bill is $" << totalBill << endl;
        
        dataOut.close();
	}
	else
	{
		cout << "File not found" << endl;
	}
	



	// Fill in the input statement that brings in the
	// quantity and price of the item

	// Fill in the assignment statement that determines the total bill.

	// Fill in the output statement that prints the total bill, with a label,
	// to an output file

	return 0;
}