#include<iostream>
using namespace std;

int main(){
    int n ;
    
    cout << "Enter the Number to ckeck power of 2 or not  :" << endl;
    cin >> n;

    while(n > 1 && n % 2 == 0){
        n = n/2;
    }

    if(n == 1){
        cout << "True its power of 2" << endl;
    }else{ 
        cout << "Flase its not power of 2" << endl;
    }

    return 0;
}











// output :


// Enter the Number to ckeck power of 2 or not  :
// 64
// True its power of 2



// Enter the Number to ckeck power of 2 or not  :
// 12
// Flase its not power of 2
