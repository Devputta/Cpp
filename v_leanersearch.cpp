#include<iostream>
#include<vector>
using namespace std;

int lsearch(vector<int> vec, int target){
    for(int i=0; i<vec.size(); i++){
        if(vec[i] == target){
            return i;
        }
    }
    return -1;
}

int main(){
    vector<int> vec = {1,3,5,2,4,3};
    int target = 0;

    int result = lsearch(vec, target);

    if(result != -1)
        cout << "The target found at : " << result << endl;
    else 
        cout << "Not found " << endl;
    

    return 0;
}













// output :

// The target found at : 3


// Not found 