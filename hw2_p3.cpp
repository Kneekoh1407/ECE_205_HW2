#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

// Define functions for hat, jacket, and waist size

double hat_size(int weight, int height);

double jacket_size(int height, int weight, int age);

double waist_size(int weight, int age);

int main(){
    int height, weight, age;
    double hat, jacket, waist;

    // Get inputs from user before calculation

    cout << "Please enter your height in inches." << std::endl;
    cin >> height;

    cout << "Please enter your weight in pounds." << std::endl;
    cin >> weight;

    cout << "Please enter your age." << std::endl;
    cin >> age;

    hat = hat_size(weight, height);
    jacket = jacket_size(height, weight, age);
    waist = waist_size(weight, age);

	cout.precision(2);

    // Output from function results

    cout << "Your hat size is " << hat << std::endl;
    cout << "Your jacket size is " << jacket << std::endl;
    cout << "Your waist size is " << waist << std::endl;

    return 0;
}

// Function definitions with calculations

double hat_size(int weight, int height){
    return 2.9 * weight / height;
}

double jacket_size(int height, int weight, int age){
    
    double size = (height*weight) / 288;

    if(age > 30){
        int decades_over_30 = (age-30)/10; // changed to int for decade steps
        size += decades_over_30 * 0.125;
    }

    return size;

}

double waist_size(int weight, int age){

    double size = weight / 5.7;

    if(age > 28){
        int years_over_28 = (age - 28)/2; // changed to int for change every 2 years
        size += years_over_28 * 0.1;
    }

    return size;
}

