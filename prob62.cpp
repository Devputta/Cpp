#include<iostream>
using namespace std;

int main(){
    int marks[] = {10,20 -1, 20,30, -10};
    int size = 6;
    int smallest = INT_MAX;

    for(int i = 0; i< size; i++){
        if(marks[i] < smallest) {
            smallest = marks[i];
        }
    }
    cout << "The smallest number is :" << smallest << endl;

    return 0;

}













// output :

// The smallest number is :-10