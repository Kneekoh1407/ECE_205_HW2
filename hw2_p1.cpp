#include <iostream>
#include <cmath>
#include <cstdlib>
using namespace std;


int main(){
    const double G=6.673E-11; // in the unit of m^3 / (kg*s^2)
	double m1, m2, distance; // define inputs for masses and distance
    char again;
    
    //insert in do while loop so it can run continuosly
    do{
        // initialize inputs
        cout << "Enter the mass of the first rigid body in kilograms." << std::endl;
    cin >> m1;

    cout << "Enter the mass of the seond rigid body in kilograms." << std::endl;
    cin >> m2;

    cout << "Enter the distance between the two rigid bodies in meters." << std::endl;
    cin >> distance;

    double F = G*m1*m2/pow(distance,2); // calculation for force

    cout.setf(ios::scientific);
	cout.setf(ios::showpoint);
	cout.precision(2);
    cout << "The force between the two rigid bodies is " << F << " Newtons." << std::endl; // output
    
    cout << "Do you want to enter again? (y/n)"<< std::endl; // prompt user for continuing
    cin >> again;

    } while(again == 'y');
	
    return 0;
}