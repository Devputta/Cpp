#include<iostream>
using namespace std;


int x=10;    // gloable variable it can be access by user across program 

void fun(){
    cout << x << endl;
}

int main(){

    fun();
    cout << x << endl;

    return 0;
}













// output :

// 10
// 10
