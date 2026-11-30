#include <iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    
    int result;
    cin>>result;

    for(int i=1;i<n;i++){
        char op;
        int x;
        cin >> op >>x;
        if(op=='+'){
            result+=x;
        }else{
            result-=x;
        }
    }
    
    cout<<result<<"\n";
}