/*
course: CS 215-00x
Project: Lab Assignment 2
Date: 1/24/2025
Purpose: To convert CAD given by the user to USD in Dollars, Quarters, Dimes, Nickels, and Pennies
Author: Shlok Tiwari
*/


#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main()
{
	cout << "Convert CAD to USD service" << endl;					//Lines 18-19 Informs the user about what the program is and requests how much CAD they want to convert to USD
	cout << "Please enter the amount of Canadian Dollars you want to exchange: C$ ";
	double cad;														
	cin >> cad;														//Lines 20-21 intializes a double variables that stores the value given 

	double usd;														//The following 5 lines of code setup setup 3 variables, 2 doubles and a int for the
	int usd_conversion;												//conversion of CAD to USD and also convert the CAD to USD, while storing the resulting value
	double conversionUSD = 0.69;									//the variable usd_conversion. This is then multiplied by 100 and rounded to the nearest whole
	usd = cad * conversionUSD;										//number for calculation ease and elimination of rounding error when outputting the coin values
	usd_conversion = round(usd * 100);

	int dollars;
	int dollars_convert;
	int quarters;						
	int quarters_convert;											//Lines 29 - 37 all intialize the variables necessary to display how many dollars, quarters,
	int dimes;														//dimes, nickels, and pennies are needed for the USD value. The "convert" variables are used to
	int dimes_convert;												//store a value that can be used to convert from one coin to the next. (quarters to dimes, dimes to nickels, etc.)
	int nickels;													
	int nickels_convert;
	int pennies;

	dollars = (usd_conversion / 100);								//Lines 39-40 obtain the value of dollars from the USD conversion and then store the amount of money
	dollars_convert = usd_conversion - (dollars * 100);				//remaining in the dollars_convert variable that will be used for the next conversion

	quarters = (dollars_convert / 25);								//Lines 42-43 obtain the value of quarters from the remaining amount of money after the dollar conversion
	quarters_convert = dollars_convert - (quarters * 25);			//and then calculate and store the value of the remaining money for the next amount.

	dimes = (quarters_convert / 10);								//Lines 45-46 obtain the value of dimes from the remaining amount of money after the quarter conversion
	dimes_convert = quarters_convert - (dimes * 10);				//and then calculate and store the value of the remaining money for the next amount.

	nickels = (dimes_convert / 5);									//Lines 48-49 obtain the value of nickels from the remaining amount of money after the dimes conversion
	nickels_convert = dimes_convert - (nickels * 5);				//and then calculate and store the value of the remaining money for the next amount.

	pennies = (nickels_convert / 1);								//Line 51 calculated the amount of pennies that are needed for the remaining amount of money

	cout << "The exchange for C$" << fixed << setprecision(2) << cad << " --> $ " << fixed << setprecision(2) << usd << " :" << endl;
	cout << "Dollars: " << setw(10) << dollars << endl;
	cout << "Quarters: " << setw(9) << quarters << endl;			//Lines 53 to 58 output the values of the USD value of CAD, and how many dollars, quarters, dimes,
	cout << "Dimes: " << setw(12) << dimes << endl;					//nickels, and pennies are needed to make up the total USD value.
	cout << "Nickels: " << setw(10) << nickels << endl;
	cout << "Pennies: " << setw(10) << pennies << endl;
	
	return 0;
}