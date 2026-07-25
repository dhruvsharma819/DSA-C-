#include <iostream>
using namespace std;

int main(){
    int x , i , j ,k;
    cout << " enter number of rows " ;
    cin >> x ;
    cout << " Left aligned pattern :" << endl;
    for( i=1; i<x+1 ; i++){
        for (j=0 ; j<i ;j++){
            cout << "*" ;
        }
        cout << endl;
    }
    cout << " Right aligned pattern :" << endl;
    for( i=1; i<x+1 ; i++){
         for ( k=0 ; k<x-i ;k++ ){
                cout << " ";
            }
        for (j=0 ; j<i ;j++){
            cout << "*" ;
        }
        cout << endl;
    }
    return 0;

}