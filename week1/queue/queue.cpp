#include <iostream>
using namespace std;
int height[100005];
int main(){
    int n,l;
    cin>>n>>l;
    for(int i=0;i<n;i++){
        cin>>height[i];
    }

    int x;
    for(int i=0;i<l;i++){
        cin>>x;
        if(x==1){
            cout<<'0'<<"\n";
            continue;
        }

        int max=height[0];
        for(int j=0;j<x-1;j++){
           if(height[j]>max){
                max=height[j];
           } 
        }

    
        if(height[x-1]<=max){
            cout<<max-height[x-1]+1<<"\n";
        }
        else{
            cout<<'0'<<"\n";
        }
    }

    return 0;
}