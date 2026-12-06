#include<iostream>
using namespace std;

int main(){

    int marks[5] = {1, 2, 3, 4, 5} ;

    
    // index will always start from 0 then ends with size -1 
    for(int i = 0; i< 5; i++){
        cout << marks[i] << "\t";
    }

    cout << endl;

    cout << sizeof(marks) << endl;

    return 0;

}









// output :

// 1       2       3       4       5
// 20
