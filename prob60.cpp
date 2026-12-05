
#include<iostream>
using namespace std;   /// checking power of 2 or not using bitwise rightshift 

int main(){
    int n;
    cout << "Enter the number for n to check the number is power of to or not: " << endl;
    cin >> n;

    while(n > 1 && (n & 1) == 0){
        n = n >> 1;
    }

    if(n == 1){
        cout << "True";
    }
    else{
        cout << "False";
    }

    return 0;
}











// output :


// Enter the number for n to check the number is power of to or not: 
// 32
// True


// Enter the number for n to check the number is power of to or not: 
// 43
// Fal
