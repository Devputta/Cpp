// the intersection of two arrays using nested loops.


#include<iostream>
using namespace std;

int main(){
    int arr1[] = {1, 2, 4, 5, 7, 8};
    int arr2[] = {2, 4, 6, 8, 10, 2};

    int size1 = 6;
    int size2 = 6;

    cout << "The arrays are : 1st array" << endl;

    for(int i=0; i<size1; i++){
        cout << arr1[i] << "\t";
    }
    cout << endl;
    cout << "The arrays are 2nd array" << endl;

    for(int i=0; i<size2; i++){
        cout << arr2[i] << "\t";
    }
    cout << endl;

    cout << "The Intersection of 2 arrays are : " << endl;
    for(int i=0; i<size1; i++){
        for(int j=0; j<size2; j++){
            if(arr1[i] == arr2[j]){
                cout << arr1[i] << "\t";
                //break;
            }
        }
    }
    return 0;
}








// output :

// The arrays are : 1st array
// 1       2       4       5       7       8
// The arrays are 2nd array
// 2       4       6       8       10
// The Intersection of 2 arrays are : 
// 2       4       8





// this is the reasion program need break;

// The arrays are : 1st array
// 1       2       4       5       7       8
// The arrays are 2nd array
// 2       4       6       8       10      2
// The Intersection of 2 arrays are : 
// 2       2       4       8