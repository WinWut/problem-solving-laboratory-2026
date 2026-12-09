#include <iostream>
#include <stack>
#include <vector>
using namespace std;


int main(){
    while(true){ //N
        int n;
        cin>>n;

        if(n==0){
            break;
        }
        
        while(true){ // trains
            int next=1;
            stack<int> station;
            vector<int> trains;

            bool isZero=false;
            for(int i=0;i<n;i++){
                int x;
                cin>>x;
                if(x==0){
                    isZero=true;
                    break;
                }
                trains.push_back(x);
            }
            
            if(isZero){
                cout<<"\n";
                break;
            }

            bool isNo=false;
            for(int atrain:trains){
                while((station.empty() || atrain!=station.top())&&next<=n){
                    station.push(next);
                    next++;
                }
                if(!station.empty() && station.top()==atrain){
                    station.pop();
                }else{
                    isNo=true;
                    break;
                }
            }
            if(isNo){
                cout<<"No"<<"\n";
            }else{
                cout<<"Yes"<<"\n";
            }
        }
    }
    return 0;
}