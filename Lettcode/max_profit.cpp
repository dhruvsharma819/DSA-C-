//buying and selling day should be differnt , so selling day is always in future
#include<iostream>
using namespace std;

int main(){
    int stock[]={4,6,9,0,3,2,1};
    int maxprofit=0; int bestbuy=stock[0];
    int n=sizeof(stock)/sizeof(stock[0]);
        for(int j=1 ; j<n ; j++){
            if(bestbuy>stock[j]){
                bestbuy=stock[j];
            }
            else{
                maxprofit=max(maxprofit,stock[j]-bestbuy);
            }
        }
    
    cout << "MAX profit = " << maxprofit << endl;
    return 0;
}
