#include<iostream>
using namespace std;

int main(){
    int arr[] = {1, 2, 3, 4, 5};
    int size = 5;
    int start = 0;
    int end = size-1;
    while(start < end){
        swap(arr[start],arr[end]);
        start ++; end --;
    }

    cout << "The Reversed array will be : "<< endl;
    for(int i =0; i<size; i++){
        cout << arr[i] << "\t";
    }

    return 0;
}












// output :

// The Reversed array will be : 
// 5       4       3       2   