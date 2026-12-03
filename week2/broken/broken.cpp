#include <iostream>
#include <stack>
#include <list>
using namespace std;

int main(){
    string txt;

    while(cin>>txt){
        list<char>beiju;
        auto cursor = beiju.begin();

        for(char chr:txt){
            if(chr=='['){
                cursor =beiju.begin();
            }else if (chr==']'){
                cursor = beiju.end();
            }else{
                beiju.insert(cursor,chr);
            }
        }
    

        for(char c : beiju){
            cout<<c;
        }
        cout<<"\n";
    }
    return 0;
}