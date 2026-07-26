// in this sort we divide the array in sorted and unsorted array and after each itration puts our smallest element in left side of array making it a sorted array , taking first element as smallest initially.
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
        int small=i;   // taking first element of unsorted array as smallest element 
        for(j=i+1;j<n;j++){
            if(arr[small]>arr[j]){
                
                small=j;
            }
        }
        swap(arr[small],arr[i]);
        cout << "your entered array after " << i << " iretration ";
        for(k=0;k<n;k++){
            cout << arr[k] << " ";
        }
        cout << endl;   }
        
        
    cout << "sorted array:";
    for(i=0;i<n;i++){
      cout << arr[i] << " ";
        }
        cout <<  endl;    


        return 0;
 }