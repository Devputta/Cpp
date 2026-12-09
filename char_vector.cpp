#include<iostream>
#include<vector>  // this lib for vector datastructure
using namespace std;

int main(){
    vector<int> vec = {'A','B','C','D','F'}; 


    for(char i : vec){ // this is called for each here i is not a index but here value 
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