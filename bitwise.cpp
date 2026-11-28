#include<iostream>
using namespace std;

int main(){
    int a = 4, b= 8;

    cout << (a & b) << endl; // bitwise & 0&0 -> 0 and only 1&1 -> 1 and rest 0
    cout << (a | b) << endl;// bitwise | 0|0 -> 0 and 1|1 - > 1 and also 1|0 -> 1 and also 0|1 -> 1  most importent it will add both the give ans
    cout << (a ^ b) << endl; // xor --> 0^0 -> 0  and also 1^1 -> 0 and only 1^0 -> 1 and 0^1 -> 1 

    return 0;
}












// output :

// 0
// 12
// 12