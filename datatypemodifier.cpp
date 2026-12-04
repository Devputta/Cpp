#include<iostream>
using namespace std;

int main(){

    cout << sizeof(int) << endl;
    cout << sizeof(long int) << endl; // 4>= this will be depend up on machine 
    cout << sizeof(short int) << endl; // it will decrease the type size 
    cout << sizeof(long long int) << endl; // it will increase the size of the type
    cout << sizeof(long long) << endl; // this means same int defacult 
    cout << sizeof(signed int) << endl; // it can store -ve and +ve number 
    cout << sizeof(unsigned int) << endl; // only store +ve numbers 

    return 0;
}













// output :

// 4
// 4
// 2
// 8
// 8
// 4
// 4