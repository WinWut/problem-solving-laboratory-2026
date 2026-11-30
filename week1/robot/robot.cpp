#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    int h1,h2,b1,b2;
    cin>>h1>>h2>>b1>>b2;

    int x,y;
    cin>>x>>y;

    int best =0;
    for(int a=0;a<=min(h1,b1);a++){
        for(int b=0;b<=min(h2,b2);b++){
            int l=min(h1-a,b2-b)+min(h2-b,b1-a);
            int get=min(a+b,x)+min(l,y);
            if(get>best){
                best=get;
            }
        }
    }

    cout<<best<<"\n";
    return 0;
}