#include<iostream>
using namespace std;

int binaryTodec(int n){
    int ans =0, pow = 1;

    while(n > 0){
        int rem = n%10;
        ans += rem*pow;

        n /=10;
        pow *= 2;  //updation increment of power 2
    }

    return ans;// decimal
}


int main(){

    cout << binaryTodec(1010) << endl;

    return 0;
}











// output :




// 10