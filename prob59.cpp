
#include<iostream>
using namespace std;

int main(){
    int n = 32;

    if(n > 0 && (n & (n - 1)) == 0){ // 32-31 & logical operation
        cout << "True";
    }
    else{
        cout << "False";
    }

    return 0;
}
