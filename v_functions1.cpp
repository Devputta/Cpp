#include<iostream>
#include<vector>

using namespace std;

int main(){
    vector<int> vec;
    cout << "size of vector = : " << vec.size() << endl;
    vec.push_back(20);
    cout << "size of vector(after push back) = : " << vec.size() << endl;

    for(int val : vec){
        cout << val << endl;
    }

    return 0;

}


















// output :


// size of vector = : 0
// size of vector(after push back) = : 1
// 20

