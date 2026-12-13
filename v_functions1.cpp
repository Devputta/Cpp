#include<iostream>
#include<vector>

using namespace std;

int main(){
    vector<int> vec;
    cout << "size of vector = : " << vec.size() << endl;
    vec.push_back(20); // it will push back the value of the vector at the end of the vector 
    vec.push_back(30); // this means adding a value at the end 
    vec.push_back(40);
    vec.push_back(50);
    cout << "size of vector(after push back) = : " << vec.size() << endl;

    for(int val : vec){
        cout << val << endl;
    }

    return 0;

}


















// output :


// size of vector = : 0
// size of vector(after push back) = : 4
// 20
// 30
// 40
// 50


