#include<iostream>
#include<vector>
using namespace std;

void reve(vector<int>& vec){
    int start = 0;
    int end = vec.size()-1;

    while(start<end){
        swap(vec[start], vec[end]);
        start++;
        end--;
    }

}

int main(){
    vector<int>vec = {1,4,6,7,3};
    reve(vec);
    cout << "The reverce vector is :" << endl;

    for(int val : vec){
        cout << val << "\t";
    }

    return 0;
}














// output :

// The reverce vector is :
// 3       7       6       4       1