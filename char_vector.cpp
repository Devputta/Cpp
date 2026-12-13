#include<iostream>
#include<vector>  // this lib for vector datastructure
using namespace std;

int main(){
    vector<int> vec = {'A','B','C','D','F'}; 


    for(char val : vec){ // this is called for each here i is not a index but here value 
        cout << val << endl;
    }

    return 0;
}















// output :

// A
// B
// C
// D
// F