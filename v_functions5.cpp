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

    cout << "Before pop back : "<< endl;

    for(int val : vec){
        cout << val << endl;
    }

    vec.pop_back(); // here there is no need to specify the value it will pop at the end 
    cout << "size of vector(after pop back) = : " << vec.size() << endl;

    cout << "After pop back : "<< endl;

    for(int val : vec){
        cout << val << endl;
    }


    cout << "The front or 1st vector : " << vec.front() << endl; // it will print the value of the 1st vector no specification needed
    cout << "The End value or at the end vector : " << vec.back() << endl; // it will print the final vector or at the end of the vector 

    cout << "Printing vector data at 0th index : " <<  vec.at(0) <<  endl; // it is used for printing at pecific index value  

    return 0;

}


















// output :

// size of vector = : 0
// size of vector(after push back) = : 4
// Before pop back : 
// 20
// 30
// 40
// 50
// size of vector(after pop back) = : 3
// After pop back : 
// 20
// 30
// 40
// The front or 1st vector : 20
// The End value or at the end vector : 40
// Printing vector data at 0th index : 20


