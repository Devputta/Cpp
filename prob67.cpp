#include<iostream>
using namespace std;

int main(){
    int number[] ={1, 2, 3, 4, 5, 6, 7, 8, 90, 10, -10};
    int size = 11;
    int largest = INT_MIN;
    int index = 0;

    for(int i = 0; i<size; i++){
        if( number[i] > largest){
            largest = number[i];
            index = i;
        }
    }

    cout << "The Largest Number is : " << largest << "\t At the index of : " << index << endl;

    return 0;
}












// output :

// The Largest Number is : 90       At the index of : 8