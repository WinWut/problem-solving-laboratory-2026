#include <iostream>
using namespace std;

int main(){
    int  l,n;
    cin>>l>>n;

    int k=0;
    int sum=0;
    while(sum+((k+1)*(k+1))<=n){
        k++;
        sum+=k*k;
    }

    cout<<l-k<<"\n";
    return 0;
}