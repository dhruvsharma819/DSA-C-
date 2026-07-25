/* given a  vector or arrey in which every element is twice except for one elemnet find that elemnet using linear complexbility*/
#include<iostream>
#include<vector>
using namespace std ;

int main(){
    vector<int> vec={1,2,1,4,2};
    int ans=0;
    for(int i :vec){
        ans=ans^i;
    }
    cout << ans;
    return 0;
}