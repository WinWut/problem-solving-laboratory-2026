#include <list>
#include <iostream>
#include <iterator>

using namespace std;

int main(){
    int n;
    list<int> lst;
    cin>>n;

    for(int i=0;i<n;i++){
        char cmd;
        int k;
        cin>>cmd>>k;

        if(cmd=='A'){
            lst.push_back(k);
        }
        else if(cmd=='I'){
            lst.push_front(k);
        }
        else if(cmd=='D'){
            if(k>=1 && k<= (int)lst.size()){
                auto it = lst.begin();
                advance(it,k-1);
                lst.erase(it);
            }
        }
    }

    for(int i:lst){
        cout<<i<<"\n";
    }
    return 0;
}