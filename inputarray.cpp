#include<iostream>
using namespace std;

int main(){
    int size;
    cout << "enter the size : " << endl;
    cin >> size;

    int marks[size];
    cout << "Enter the marks :" << endl;
    for( int i=0; i<size; i++){
        cin >> marks[i];
    }


    for(int i=0; i<size; i++){
        cout << marks[i] <<"\t";
    }

    cout << endl;

    return 0;

}









// output :


// enter the size : 
// 5
// Enter the marks :
// 10 20 30 40 50
// 10      20      30      40      50