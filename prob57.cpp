#include<iostream>
using namespace std;

int main(){
    int n ;
    int rev = 0;
    cout << "Enter the Number to reverse :" << endl;
    cin >> n;

    while(n > 0){
        int rem = n%10;
        rev = rev * 10 + rem;
        n = n/10;
    }

    cout << "Reversed number :" << rev << endl;

    return 0;
}








// output :

// Enter the Number to reverse :
// 125
// Reversed number :521
