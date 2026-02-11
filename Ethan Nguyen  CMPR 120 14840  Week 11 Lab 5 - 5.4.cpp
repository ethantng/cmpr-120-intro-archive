// This program finds the average time spent programming by a student
// each day over a three day period.

//Ethan Nguyen
//CMPR 120 14840
//Week 11 Lab 5 - 5.4

#include <iostream>
using namespace std;

int main()
{
	int numStudents;
	int numDays;
	float numHours, numHours2, total, total2, average, average2;
	int student, day = 0;	// these are the counters for the loops

	cout << "This program will find the average number of hours a day"
		 << " that a student spent programming and studying biology over a long weekend\n\n";
	cout << "How many students are there ?" << endl << endl;
	cin >> numStudents;

    cout << "How many days did you study?" << endl << endl;
    cin >> numDays;
    
	for (student = 1; student <= numStudents; student++)
	{
		total = 0;
		total2 = 0;

		for (day = 1; day <= numDays; day++)
		{
			cout << "Please enter the number of hours programming by student "
				 << student << " on day " << day << "." << endl;
			cin >> numHours;

            cout << "Please enter the number of hours studying biology by student "
				 << student << " on day " << day << "." << endl;
			cin >> numHours2;
			
			
			total = total + numHours;
			total2 = total2 + numHours2;
		}

		average = total / numDays;
		average2 = total2 / numDays;

		cout << endl;
		cout << "The average number of hours per day spent programming by "
			 << "student " << student << " is " << average
			 << endl << endl << endl;
			 
		cout << "The average number of hours per day spent studying biology by "
			 << "student " << student << " is " << average2
			 << endl << endl << endl;
	}
	
	return 0;
}
