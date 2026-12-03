#include <iostream>
#include <list>
#include <iterator>

using namespace std;
list<int> platform[100005];
int main(){
    int m;
    cin>>m;

    for(int i=0;i<m;i++){
        char cmd;
        cin>>cmd;
        int x1,x2;
        cin>> x1>>x2;
        
        if(cmd=='N'){
            platform[x2].push_back(x1);
        }else if(cmd=='M'){
            if(x1!=x2){
                platform[x2].splice(platform[x2].end(),platform[x1]);
            }
        }
        
    }

    for(int i=1;i<=100000;i++){
        for(int x:platform[i]){
            cout<<x<<"\n";
        }
    }
    return 0;
}