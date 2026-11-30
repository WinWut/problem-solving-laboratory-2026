#include <list>
#include <iostream>
#include <iterator>

using namespace std;

int main(){
    int n;
    cin>>n;

    list<int> lst;

    for(int i=0;i<n;i++){
        char cmd;
        int num;

        cin>>cmd>>num;

        if(cmd=='I'){
            lst.push_front(num);
        }else if(cmd=='D'){
            if(num>=1 && num<= lst.size()){
                auto it =lst.begin();
                advance(it,num-1);
                lst.erase(it);
            }
        }



    }

    for(const auto& v:lst){
        cout<<v<<"\n";
    }
    return 0;
}