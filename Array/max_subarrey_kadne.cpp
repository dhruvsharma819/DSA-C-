#include<iostream>
#include<climits>
using namespace std;

int main(){
    int arr[]={1,3,-8,6,7,-5,5};
    int currsum=0;
    int maxsum=INT_MIN;
    for(int n=0; n<7 ; n++){
        currsum+=arr[n];
        maxsum=max(currsum,maxsum);
        if(currsum<0){
            currsum=0;
        }
    }
    cout << "max arrey sum = " << maxsum;
    return 0;

}