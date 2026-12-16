#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> vec;

    cout <<"Before adding eliments : vector size : "<< vec.size() << endl; // it tells how much eliments had be pushed 
    cout <<"Before adding eliments : vector capacity : "<< vec.capacity() << endl; // how much space it has and when ever we push back the capacity will be double *2

    vec.push_back(20);
    vec.push_back(30);
    vec.push_back(40);


    cout <<"After adding eliments : vector size : "<< vec.size() << endl;
    cout <<"After adding eliments : vector capacity : "<< vec.capacity() << endl;

    return 0;

}















// output:


// Before adding eliments : vector size : 0
// Before adding eliments : vector capacity : 0
// After adding eliments : vector size : 3
// After adding eliments : vector capacity : 4