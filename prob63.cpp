#include<iostream>
using namespace std;

int main(){
    int marks[] = {10,20 -1, 20,30, -10};
    int size = 6;
    int largest = INT_MIN;

    for(int i = 0; i< size; i++){
        if(marks[i] > largest) {
            largest = marks[i];
        }
    }
    cout << "The largest number is :" << largest << endl;

    return 0;

}













// output :

// The largest number is :30