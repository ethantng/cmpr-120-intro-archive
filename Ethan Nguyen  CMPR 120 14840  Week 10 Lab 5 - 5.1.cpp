//Ethan Nguyen
//CMPR 120 14840
//Week 10 Lab 5 - 5.1

#include <iostream>
using namespace std;

int main()
{
	char letter;

	while (letter != 'x')
	{
		cout << "Please enter a letter" << endl;
		cin >> letter;
		cout << "The letter you entered is " << letter << endl;
		break;
	}
    
	return 0;
}
//The program continously runs because there is no false expression in the statement.
//We add a break so that it breaks the condition to stop the loop.
//The program ran infinitely because the do-while loop tests the expression after each repetition.