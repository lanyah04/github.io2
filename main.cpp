/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
//define variables
#include <iostream>

using namespace std;

float num1 = 0;
float num2 = 0;
float num3 = 0;
float num4 = 0;
float num5 = 0;
float total = 0;
float Length_of_mower_foot = 0;
const double Mile_to_foot= 5280.0;
const double Foot_to_inch = 12.0;
const double Hour_to_minutes = 60.0;
const double Mower_Width = 18.0;


int main()
{ 
//input



cout << "Mowing the lawn by LaNya Hood"<< endl<<endl;

cout << "Enter 5 numbers using white space:" << endl;
cin >> num1 >> num2 >> num3 >> num4 >> num5;

cout << "The legnth of the lawn is " << num1 << "ft and the width of lawn is "<< num2 << "ft" << endl;

cout << "The legnth of the house is " << num3 << "ft and the width of the house is,"<<num4 << "ft ";
cout << "Lastly,the speed that you walk in miles per hour is "<< num5;
cout<<endl<<endl;


//Process the formulas:

total = (num1*num2)-(num3*num4);

double Area_of_lawn = num1 * num2 - num3 * num4;

double Length_of_mower_foot = Mower_Width / Foot_to_inch;
 
double Area_you_mow_SFPM = num5 * Mile_to_foot / Hour_to_minutes * Length_of_mower_foot;
 
double Time_to_mow = Area_of_lawn / Area_you_mow_SFPM;


//Output:

cout<< "The lawn is "<< num1 << " by "<< num2<< " ft"<<endl;
cout<< "The house is " << num3 << " by " << num4<< " ft" << endl;
cout<< "Your walking speed is " << num5 << " mph"<<endl;
cout<<endl<<endl;

cout<<"The total area to be mowed is " << total<<" sq. ft."<<endl;
cout<<"You can mow "<< Area_you_mow_SFPM << " sq. ft. per min" << endl;
cout<<"Time to mow the lawn is " << Time_to_mow << " mins"<<endl;



}





