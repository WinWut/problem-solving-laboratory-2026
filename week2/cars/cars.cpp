#include <iostream>
#include <vector>

using namespace std;

int main(){
    int n;
    cin>>n;

    vector<int> lst;
    for(int i=0;i<n;i++){
        int p,v;
        cin>>p>>v;
        lst.push_back(v);
    }
    
    int count=0;
    int best=0;
    for(int i=lst.size()-1;i>=0;i--){
        if(lst[i]<best){
            count++;
        }else{
            best=lst[i];
        }
    }

    cout<<count<<"\n";
    return 0;
}