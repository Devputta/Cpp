#include<iostream>
#include<vector>  
using namespace std;

int main(){
    vector<int> vec = {'A','B','C','D','F'}; 


    cout << "size is = " << sizeof(vec) << endl; // this returns total of size 5*4 wher 4 is int size and 5 is the total number of vectors 
    cout << "size = " << vec.size() << endl;  // this returns total vector 


    for(char val : vec){ 
        cout << val << endl;
    }

    return 0;
}















// output :

// size is = 24
// size = 5
// A
// B
// C
// D
// F