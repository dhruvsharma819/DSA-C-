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
    for(i=0;i<n-1;i++){
        for(j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);}}
        cout << "your entered array after " << i << "iretration ";
        for(k=0;k<n;k++){
            cout << arr[k] << " ";
        }
        cout << endl;
        cout << "your entered array after " << i << "iretration ";
        for(k=0;k<n;k++){
            cout << arr[k] << " ";
    }   
    
    cout << "final sorted array:";
    for(i=0;i<n;i++){
            cout << arr[i] << " ";
        }
        cout << endl;
        
return 0;
 }
