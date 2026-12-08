#include<iostream>
using namespace std;


// for leaner search time complexity will be O(n) alwayes 

int main(){
    int arr[] = { 4, 2, 7, 8, 1, 2, 4};
    int size = 7;
    int target = 80;
    int index = -1;
    
    for(int i=0; i<size; i++){
        if(arr[i] == target){
            index = i;
            break;
        }
        
    }
    if(index != -1){
        cout << "Target match at the inedex is : " << index << endl;
    }
    else{
        cout << "Target didnt match : " << index << endl;
    }
    return 0;
}










// output :

// Target didnt match : -1