#include<iostream>
using namespace std;

int main(){
    // for printing each option of  a sub array
    /*int arr[]={1,2,3,4,5};
    int str , end ,i;

    for(str=0 ; str<5 ; str++){
        for(end=str ; end<5 ; end++){
            for(i=str ; i<=end ; i++){
                cout << arr[i];
            }
            cout << "  ";

        }
        cout << endl;
    }
    */
    int arr[]={3,-4,5,4,-1,7,-8};
    int  maxSum=INT_MIN;
    int st , end ,i,n=7;

    for(st=0 ; st<n ; st++){
        int currsum=0 ;
        for(end=st ; end<n ; end++){
            currsum+=arr[end];
            maxSum=max(currsum , maxSum);
        }
    }
    cout << "maxsum = " << maxSum;

    return 0;
}
    