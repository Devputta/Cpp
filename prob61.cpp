
#include<iostream>
using namespace std;            /// checking power of 2 or not using bitwise leftshift 

int main(){
    int n;
    int i = 1;

    cout << "Enter the number for n to check the number is power of to or not: " << endl;
    cin >> n;

    while(i < n){
        i = i << 1;
    }

    if(i == n){
        cout << "True";
    }
    else{
        cout << "False";
    }

    return 0;
}













// output :



// Enter the number for n to check the number is power of to or not: 
// 20
// False


// Enter the number for n to check the number is power of to or not: 
// 8
// True


// Enter the number for n to check the number is power of to or not: 
// 256
// True