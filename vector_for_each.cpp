#include<iostream>
#include<vector>  // this lib for vector datastructure
using namespace std;

int main(){
    vector<int> vec(5, 0); // declaration  as same as array 5 for size of the vector and 0 is index of the values 
    
    cout << "Size  :"  << sizeof(vec) << endl;

    for(int i : vec){ // this is called for each here i is not a index but here value 
        cout << i << endl;
    }

    return 0;
}















// output :


// Size  :24
// 0
// 0
// 0
// 0
// 0