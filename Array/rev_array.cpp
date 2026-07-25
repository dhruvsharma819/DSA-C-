#include<iostream>
#include<algorithm>
using namespace std;

void rev(int arr[] , int siz){
    int st = 0 ; int end=siz-1;
    while(st<end){
        swap(arr[st],arr[end]);
        st++;
        end--;
    }   
}
int main(){
    int arr[]={1,2,3,4,5};
    int size=5;
    rev(arr , size);
    int i;
    for(i=0;i<5;i++){
        cout << arr[i] ;
    }
    return 0;

}

