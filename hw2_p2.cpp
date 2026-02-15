#include <iostream>
#include <fstream>
#include <cmath>
#include <iomanip>
using namespace std;

int main(){

    ifstream input("scores.txt"); // Input file
    ofstream output("output.txt"); // Output file

    const int N = 5; // define constant number of scores
    double scores [N]; // define array with input scores
    double sum = 0;

    // read the 5 numbers in the file
    for (int i = 0; i < N; i++){

        input >> scores[i];
        sum += scores[i];
    }

    double average = sum / N; // Define the average equation

    // Calculation for standard deviation

    double numerator = 0;
    for (int i = 0; i < N; i++) {
        numerator += (scores[i] - average) * (scores[i] - average); // numerator in standard deviaton equation through sum
    }
    double stddev = sqrt(numerator / N); // standatd deviation equation

    cout << fixed << setprecision(2); // setting decimal precision for console
    output << fixed << setprecision(2); // setting decimal precision in output


    output << "Your computed average is = " << average << endl; // Output the results to the file and console
    output << "Your computed standard deviation is = " << stddev << endl;

    cout << "Your computed average is = " << average << endl;
    cout << "Your computed standard deviation is = " << stddev << endl;


    input.close(); //close the files
    output.close();


    return 0;
}