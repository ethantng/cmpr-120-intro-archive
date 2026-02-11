//Ethan Nguyen
//CMPR 120 14840
//Final Project Case Study-2022

#include <fstream>
#include <iomanip>
#include <iostream>
#include <stdlib.h>
using namespace std;

int main()
{
    ifstream inputFile, inputFile1;
    ofstream dataOut, dataOut1;
    
    char again, again2;
    
    do
    {
        inputFile.open("booklist.txt");
        inputFile1.open("inventory.txt");
 
        dataOut.open("newinventory.txt");
        dataOut1.open("receipt.txt");
        
        int inv1, inv2, inv3, inv4, inv5;
        
        inputFile1 >> inv1;
        inputFile1 >> inv2;
        inputFile1 >> inv3;
        inputFile1 >> inv4;
        inputFile1 >> inv5;
        
        float newinv1, newinv2, newinv3, newinv4, newinv5;
        
        
        if (inputFile.is_open())
        {
        string book1, book2, book3, book4, book5;
        float price1, price2, price3, price4, price5;
        char letter;
        const double tax = 1.075;
        
        double cost;
        double subtotal;
        double costtotal;
        
        int booknumber;
        int amountbooks;
        int amountbook1, amountbook2, amountbook3, amountbook4, amountbook5;
         
        bool validletter;
        
        inputFile >> book1;
        inputFile >> book2;
        inputFile >> book3;
        inputFile >> book4;
        inputFile >> book5;
        
        inputFile >> price1;
        inputFile >> price2;
        inputFile >> price3;
        inputFile >> price4;
        inputFile >> price5;
        
        cout <<"The books available for purchase are:"<<endl;
        cout<<"\t"<<"(1)"<<book1 <<"\t"<<price1<<endl;
        cout<<"\t"<<"(2)"<<book2 <<"\t"<<price2<<endl;
        cout<<"\t"<<"(3)"<<book3 <<"\t"<<price3<<endl;
        cout<<"\t"<<"(4)"<<book4 <<"\t"<<price4<<endl;
        cout<<"\t"<<"(5)"<<book5 <<"\t"<<price5<<endl;
        
        
        int typebooks;
        cout<<"How many types of books would you like to buy?"<<endl;
        cin>>typebooks;
        
        
        do
        {
            cout << "Which book would you like to buy (1-5)?"<<endl;
            
            do
            {
                cin>> booknumber;
                switch (booknumber)
                {
                    case 1: 
                        cout<<"You have chosen: "<< book1<<"\n";
                        cout<<"There are "<<inv1<<" units available."<<endl;
                    break;
                    case 2:
                        cout<<"You have chosen: "<< book2<<"\n";
                        cout<<"There are "<<inv2<<" units available."<<endl;
                    break;
                    case 3:
                        cout<<"You have chosen: "<< book3<<"\n";
                        cout<<"There are "<<inv3<<" units available."<<endl;
                    break;
                    case 4:
                        cout<<"You have chosen: "<< book4<<"\n";
                        cout<<"There are "<<inv4<<" units available."<<endl;
                    break;
                    case 5:
                        cout<<"You have chosen: "<< book5<<"\n";
                        cout<<"There are "<<inv5<<" units available."<<endl;
                    break;
                    default:     
                        cout<<"Please try again."<<endl;
                }
            }while (booknumber < 1 || booknumber > 5);
            
            if (booknumber >=1 || booknumber <= 5)
            {
                cout<<endl;
                cout << "How many of these books would you like?"<<endl;
            }
            
            do
            {
                cin>> amountbooks;
            switch (booknumber)
            {
                    case 1: cost = price1 * amountbooks;
                        cout<<"The cost is $ "<< cost<<endl;
                    break;
                    case 2: cost = price2 * amountbooks;
                        cout<<"The cost is $ "<< cost<<endl;
                    break;
                    case 3: cost = price3 * amountbooks;
                        cout<<"The cost is $ "<< cost<<endl;
                    break;
                    case 4: cost = price4 * amountbooks;
                        cout<<"The cost is $ "<< cost<<endl;
                    break;
                    case 5: cost = price5 * amountbooks;
                        cout<<"The cost is $ "<< cost<<endl;
                    default:     
                        cout<<"Please try again."<<endl;
            }
            cout<<endl;
            }while (booknumber < 1 || booknumber > 5);
        
        
            cout<<"Continue with your selection? (Y/N)";
            cin>>again2;
            cout<<endl<<endl;
        }while (again2 == 'Y' || again == 'y');
        
        for (int count=1; count<=typebooks; count++)
        {
        costtotal += cost;
        cout << setprecision(2) << fixed << showpoint;
        }
        
        cout<<"Please enter the amount of each book you plan to buy to verify your purchase.\n";
        cout<<book1<<"\n";
        cin >> amountbook1;
        cout<<book2<<"\n";
        cin >> amountbook2;
        cout<<book3<<"\n";
        cin >> amountbook3;
        cout<<book4<<"\n";
        cin >> amountbook4;
        cout<<book5<<"\n";
        cin >> amountbook5;
        cout << endl;
        
        cout<<"Your total cost is: $ "<< costtotal<<endl<<endl;
        subtotal = costtotal * tax;

        
        
        cout<<"Proceed to checkout? (C)"<<endl;
        cin >> letter;
        switch (letter)
        {
            case 'C': validletter = true;
            break;
            case 'c': validletter = true;
            break;
            default: validletter = false;
        }
        
        cout<<endl;
        
        if (validletter == true)
        {
            cout << "You have purchased: \n";
            cout<<"\tDictionary: "<<amountbook1<<"\n";
            cout<<"\tThesaurus: "<<amountbook2<<"\n";
            cout<<"\tTextbook: "<<amountbook3<<"\n";
            cout<<"\tNewsletter: "<<amountbook4<<"\n";
            cout<<"\tEncyclopedia: "<<amountbook5<<"\n";
            cout<<"Your subtotal with tax is: $ " << subtotal<<endl;
        }
        else
        {
            while (validletter != true)
            {
            cout<<"Please try again\n";
            cin>>letter;
            if (letter == 'C' || letter == 'c')
                {
                    validletter = true;
                }
            }
            cout<<endl;
            if (validletter == true)
            {
            cout << "You have purchased: \n";
            cout<<"\tDictionary: "<<amountbook1<<"\n";
            cout<<"\tThesaurus: "<<amountbook2<<"\n";
            cout<<"\tTextbook: "<<amountbook3<<"\n";
            cout<<"\tNewsletter: "<<amountbook4<<"\n";
            cout<<"\tEncyclopedia: "<<amountbook5<<"\n";
            cout<<"Your subtotal with tax is: $ " << subtotal<<endl;
            }
        }
        if (dataOut.is_open())
        {
            newinv1 = inv1 - amountbook1;
            newinv2 = inv2 - amountbook2;
            newinv3 = inv3 - amountbook3;
            newinv4 = inv4 - amountbook4;
            newinv5 = inv5 - amountbook5;
            dataOut << newinv1 << endl;
            dataOut << newinv2 << endl;
            dataOut << newinv3 << endl;
            dataOut << newinv4 << endl;
            dataOut << newinv5 << endl;
        }
        else
        {
            cout << "File not found" <<endl;
        }
        
        if (dataOut1.is_open())
        {
            dataOut1 << "You have purchased: \n";
            dataOut1<<"\tDictionary: "<<amountbook1<<"\n";
            dataOut1<<"\tThesaurus: "<<amountbook2<<"\n";
            dataOut1<<"\tTextbook: "<<amountbook3<<"\n";
            dataOut1<<"\tNewsletter: "<<amountbook4<<"\n";
            dataOut1<<"\tEncyclopedia: "<<amountbook5<<"\n";
            cout << setprecision(1) << fixed << showpoint;
            dataOut1<<"Your subtotal with tax is: $ " << subtotal<<endl;
            dataOut1<<"Tax: 7.75%"<<endl;
        }
        else
        {
            cout <<"File not found"<<endl;
        }
                    
        inputFile.close();
        inputFile1.close();
        dataOut.close();
        dataOut1.close();

        cout<<endl;
        cout<< "Would you like to make another purchase? (Y/N)";
        cin>>again;
        cout<<endl<<endl;
        }    
    } while (again == 'Y' || again == 'y');
    return 0;
    
}