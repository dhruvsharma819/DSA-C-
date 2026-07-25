#include<iostream>
using namespace std;

int main(){
    int arr[]={1,4,5,6,8};
    int tar=7;
    int n=sizeof(arr)/sizeof(arr[0]);
    int i=0 , j=n-1;

    while(i<=j){
        int ps=arr[i]+arr[j];
        if(ps<tar){
            i++;
        }
        else if(ps>tar){
            j--;
        }
        else{
            break;
        }
    cout << "pair sume is " << arr[i] << "," << arr[j] << endl ;

    return 0;
    
    }



}