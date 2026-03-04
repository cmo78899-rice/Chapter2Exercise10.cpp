/* 
Chapter 2 Exercise 10
Programmer: Christopher O'Keefe
Date: 03/03/2026
Program Objective:
A car holds 15 gallons of gas and can travel 375 miles before refueling.
Calculate the mpg (miles per gallon) the car gets and display the result.
*/

#include <iostream>
using namespace std; 
int main()
{
    // Declare variables
    const double MaxTank = 15; // Max gallons of gas in car
    const double MaxMiles = 375; // Max number of miles that can be driven by car before refueling 
   double MilesPerGallon = MaxMiles / MaxTank; // How many miles the car can go per gallon of gas

 // Output the result 
 cout << " A car that holds " << MaxTank << " gallons of gas and can go " << MaxMiles << " before refueling, the car would get " << MilesPerGallon << " miles per gallon." << endl;
  return 0; 
}