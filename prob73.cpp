#include<iostream>
using namespace std;

void sp(int arr[], int size){
    int max = INT_MIN;
    int min = INT_MAX;

    int maxindex = -1;
    int minindex = -1;

    for(int i = 0; i < size; i++){
        
        if(arr[i] > max){
            max = arr[i];
            maxindex = i;
        }
        if(arr[i] < min){
            min = arr[i];
            minindex = i;
        }
    }
    cout << endl;

    swap(arr[minindex], arr[maxindex]);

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















// output :



// Normal array
// 1       3       6       9       10      20

// swaping max and min
// 20      3       6       9       10      1