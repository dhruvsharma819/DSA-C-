#include<iostream>
using namespace std ;

int main(){
    int i , j , k ; int x ;
    cout << "enter total rows u want " << endl ;
    cin >> x;
    
    for (i=1 ; i<x+1 ; i++){
        for (j=0 ;j<x-i ;j++ ){
            cout << " " ;
        }5
        for(k=0 ;k<(2*i)-1 ; k++){
            cout << "*" ;
        }
        cout << endl;
    }
    return 0;
}