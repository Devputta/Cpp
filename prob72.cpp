#include<iostream>
using namespace std;

int main(){
    int arr[] = {1,3,6,9,10,20};
    int size = 6;
    int max = INT_MIN;
    int min = INT_MAX;
    int temp = 0;
    int maxindex = -1;
    int minindex = -1;

    cout << "Normal array" << endl;

    for(int i = 0; i < size; i++){
        cout << arr[i] << "\t";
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

    


    temp = arr[maxindex];
    arr[maxindex] = arr[minindex];
    arr[minindex] = temp;


    cout << "swaping max and min" << endl;

    for(int i = 0; i < size; i++){
        cout << arr[i] << "\t";
    }

    return 0;
}










// output :


// Normal array
// 1       3       6       9       10      20
// swaping max and min
// 20      3       6       9       10      1