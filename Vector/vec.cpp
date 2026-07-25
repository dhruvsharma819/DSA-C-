#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> vec;
    cout << "size=" << vec.size() <<endl;
     cout << "capacity" << vec.capacity() <<endl;

    vec.push_back(19);
    vec.push_back(1);
    vec.push_back(6);
    cout << "size after pushing back=" << vec.size() <<endl;
    cout << "capacity=" << vec.capacity() <<endl;

    for(int i : vec){
        cout << i << endl;
    }
    return 0;
}