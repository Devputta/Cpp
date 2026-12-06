#include<iostream>
using namespace std;

int main(){
    int number[] ={1, 2, 3, 4, 5, 6, 7, 8, 90, 10, -10};
    int size = 11;
    int smallest = INT_MAX;
    int index = 0;

    for(int i = 0; i<size; i++){
        if( number[i] < smallest){
            smallest = number[i];
            index = i;
        }
    }

    cout << "The smallest Number is : " << smallest << "\t At the index of : " << index << endl;

    return 0;
}












// output :

// The smallest Number is : -10     At the index of : 10