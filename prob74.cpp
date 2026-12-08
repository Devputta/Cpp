#include<iostream>
using namespace std;

int main(){
    int arr[] = {1,2,4,5,1,2,3};
    int size = 7;

    cout << "Unique values in an array : " << endl;
    for(int i =0; i<size; i++){
        int count = 0;
        for(int j=0; j<size; j++){
            if(arr[i] == arr[j]){
                count ++;
            }
        }
        if(count == 1){
        cout << arr[i] << "\t";
        }
    }
    return 0;
}










// output:

// Unique values in an array : 
// 4       5       3