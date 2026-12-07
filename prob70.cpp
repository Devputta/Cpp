#include<iostream>
using namespace std;

void reverce(int arr[], int size, int start, int end){
    while(start < end){
        swap(arr[start],arr[end]);
        start ++; end --;
    }

}

int main(){
    int arr[] = {1, 2, 3, 4, 5};
    int size = 5;
    int start = 0;
    int end = size-1;

    reverce(arr, size, start, end);
    

    cout << "The Reversed array will be : "<< endl;
    for(int i =0; i<size; i++){
        cout << arr[i] << "\t";
    }

    return 0;
}












// output :

// The Reversed array will be : 
// 5       4       3       2   