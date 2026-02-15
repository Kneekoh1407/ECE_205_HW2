#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime> 
using namespace std;


int main(){

    int arr[25]; // Define array with 25 elements, and make them integer values 1-25

    for(int i = 0; i< 25; i++){
        arr[i] = i + 1;
    }

    srand(time(0)); // starting random number generator within array

    // Shuffle the values in the array using the swap mathod

    for (int i = 24; i > 0; i--) {
        int j = rand() % (i + 1);   // random index between 0 and i
        
        // swap arr[i] and arr[j]

        int temporary = arr[i];
        arr[i] = arr[j];
        arr[j] = temporary;
    }

    // print the first 4 elements as winners of the prize
    
    cout << "The chosen numbers for the prize pool are ";
    for (int i = 0; i < 4; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;



    return 0;
}

