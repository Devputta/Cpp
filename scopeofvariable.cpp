#include<iostream>
using namespace std;

int main(){
    if(3 > 1){
        int x = 30; // local variable we cant access the local variable out of it {} block of code 
    }

    //cout << x << endl;   // 

    return 0;
}












// output :

// scopeofvariable.cpp: In function 'int main()':
// scopeofvariable.cpp:9:13: error: 'x' was not declared in this scope
//     9 |     cout << x << endl;