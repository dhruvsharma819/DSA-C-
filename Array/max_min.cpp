#include<iostream>
using namespace std;

int main(){
    int i;
    int ar[] ={10,-5,49,-94,-9,0,44,0};
    int size=8;

    int min = INT_MAX;
    int max = INT_MIN;

    for(i=0 ; i<size ; i++){
        if (max < ar[i]){
            max = ar[i];    
        }
        if (min > ar[i]){
            min = ar[i];
        }
    }
    cout << " max = " << max << endl;
    cout << "min = " << min << endl;
    return 0;
}