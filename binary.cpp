#include<iostream>
using namespace std;

int decTobinary(int n){
    int ans = 0, pow = 1;

    while(n > 0){
        int rem = n%2; // rem
        n /= 2; // co - updation 


        ans += (rem*pow); // multiply power with rem and adding to ans 
        pow *= 10;// power increasing like 10^0, 10^1, 10^2 ...........  this is back word unit, 10, 100, 1000
    }

    return ans; // binary
}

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

    cout << decTobinary(50) << endl;
    cout << binaryTodec(1010) << endl;

    return 0;
}











// output :



// 110010
// 10