#include <iostream>
#include <list>
#include <iterator>
#include <string>

using namespace std;

void del(list<int>& lst,int k){
    if(k>=1 && k<=lst.size()){
        auto it =lst.begin();
        advance(it,k-1);
        lst.erase(it);
    }
}
int main(){
    int m;
    cin>>m;

    list<int> lst;
    for(int i=0;i<m;i++){
        string cmd;
        int n;
        cin>>cmd;

        if(cmd=="ri" || cmd=="li"){
            cin>>n;
        }
        if(cmd=="li"){
            lst.push_front(n);
        }else if(cmd=="ri"){
            lst.push_back(n);
        }else if(cmd=="lr"){
            if(!lst.empty()){
                int removed =lst.front();
                lst.pop_front();
                lst.push_back(removed);
            }
        }else if(cmd=="rr"){
            if(!lst.empty()){
                int removed =lst.back();
                lst.pop_back();
                lst.push_front(removed);
            }
            
        }

    }

    for(int i:lst){
        cout<<i<<"\n";
    }
    return 0;
}