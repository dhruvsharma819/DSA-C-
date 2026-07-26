// insertion sort is like the game of playing cards of solitaire ,,here we already have a sorted array array and we one one add next number to its position in that array  
#include<iostream>
using namespace std;
 int main(){
    int n,i,j,k;
    cout << "enter the no of elements of array" << endl;
    cin >> n;
    int arr[n];
    cout << "enter the elements of array" << endl;
    for(i=0;i<n;i++){
        cin >> arr[i];
    }

    cout << "your entered array:";
        for(i=0;i<n;i++){
            cout << arr[i] << " ";
        }
        cout <<  endl;

    //sorting 
    for(i=1;i<n;i++){
        int curr=arr[i];
        int prev=i-1;
        while(prev>=0 && arr[prev]>curr){
            arr[prev+1]=arr[prev];
            prev--;
        }
        arr[prev+1]=curr;    // because in while loop previous decrement in line 25
        
        cout << "your entered array after " << i << " iretration ";
        for(k=0;k<n;k++){
            cout << arr[k] << " ";
        }
        cout << endl;
    }






    cout << "final sorted array:";
    for(i=0;i<n;i++){
            cout << arr[i] << " ";
        }
        cout << endl;
        
return 0;
 }