// finding exponent of a number using its binary form (since in question constrains dont match and we cant use liner O(n))
#include<iostream>
using namespace std;

double pow(double x, int n){


    if(n==0) return 1;  
    if(x==0) return 0;
    if(x==1) return 1;
    if(x==-1){
        if(n%2==0){
            return 1;}
        return -1;    
        
      }
    long long binform=n;
    if(binform<0){
        x=1.0/x;
        binform=-binform;
    }
    double ans=1.0;
    while(binform>0){
        if(binform%2==1){
            ans*=x;
        }
        x*=x;
        binform=binform/2;
    }
    return ans;

}


int main(){
    int b; double a;
    cout << " enter a number for power calculation";
    cin >> a;
    cout << endl;
    cout << " enter power of the number";
    cin >> b;
    double answer =pow(a,b);
    cout << a << "**" << b << "=" << answer;
    return 0;
}
