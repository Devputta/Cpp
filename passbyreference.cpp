#include<iostream>
using namespace std;

void fun(int arr[], int size){
    cout << "In Finction : \t" << endl; 
    for(int i =0;i < size; i++){
        arr[i] = 2*arr[i];
    }
}

int main(){
    int arr[] = {1,2,3};  // names is it self is a address array is implisitly pointer where it stores address of a variable 

    fun(arr, 3);

    cout << "in main : " << endl;
    
    for(int i = 0;i<3;i++){
        cout << arr[i] << "\t";
    }

    return 0;
}