#include<iostream>
using namespace std;

int leniearsearch(int arr[], int size, int target){
    for(int i=0; i<size; i++){
        if(arr[i] == target){
            return i;
        }
        
    }
    return -1;
}

int main(){
    int arr[] = { 4, 2, 7, 8, 1, 2, 4};
    
    cout << "Array Target match at index : " << leniearsearch(arr, 7,8) << endl;

    return 0;
}










// output :

// Array Target match at index : 3