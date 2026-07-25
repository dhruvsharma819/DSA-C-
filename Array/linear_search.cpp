#include<iostream>
using namespace std;

int linear_search(int arr[] , int siz, int trg){
    int i;
    for(i=0 ;i<siz; i++){
        if(arr[i]==trg){
            return i;
        }
    }
    return -1;

}

int main(){
    int ls;
    int ar[] = {1,76,4,7,6};
    int size =5;
    int tar;
    cout << "enter a number to fing in list " ;
    cin >> tar;
    ls=linear_search(ar,size,tar);
    if(ls==-1){
        cout  << "number not present in list " << endl;}
    else{
        cout << "number is present and in index number : " << ls << endl;
    }

    return 0;
}