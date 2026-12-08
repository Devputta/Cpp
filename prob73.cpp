#include<iostream>
using namespace std;

void sp(int arr[], int size){
    int max = INT_MIN;
    int min = INT_MAX;

    swap(arr[min], arr[max]);

    cout << "swaping max and min" << endl;

    for(int i = 0; i < size; i++){
        cout << arr[i] << "\t";
    }

}

int main(){
    int arr[] = {1,3,6,9,10,20};
    int size = 6;
    
    int temp = 0;

    cout << "Normal array" << endl;

    for(int i = 0; i < size; i++){
        cout << arr[i] << "\t";
    }
    cout << endl;

    sp(arr, size);





    return 0;
}