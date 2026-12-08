#include<iostream>
using namespace std;

void rev(int arr[], int size){
    int start = 0; int end = size-1;
    while(start < end){
        swap(arr[start], arr[end]);
        start ++; end--;
    }

}

int main(){
    int arr[] = {1,2,3,4,5,6,7,8,9,10};
    int sz = 10;
    
    cout << "Normal arrays is: " << endl;
    for(int i = 0; i < sz; i++){
        cout << arr[i] << "\t";
    }
    cout << endl;

    rev(arr, sz);

    cout << "Reversed arrays is: " << endl;
    for(int i = 0; i < sz; i++){
        cout << arr[i] << "\t";
    }

    return 0;

}













// output :


// Normal arrays is: 
// 1       2       3       4       5       6       7       8       9       10
// Reversed arrays is: 
// 10      9       8       7       6       5       4       3       2       1