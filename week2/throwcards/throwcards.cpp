#include <iostream>
#include <queue>
#include <list>
using namespace std;


queue<int> createQueue(int n){
    queue<int> cards;
    for(int i=1;i<=n;i++){
        cards.push(i);
    }
    return cards;
}

list<int> ncard;

int main(){
    while(true){
        int x;
        cin>>x;
        if(x==0){
            break;
        }
        ncard.push_back(x);
    }

    for(int t:ncard){
        list<int> discarded;
        int x=t;
        queue<int> cards=createQueue(x);

        while(x>1){
            if(x==0){
                break;
            }
            int top=cards.front();
            discarded.push_back(top);

            cards.pop();
            cards.push(cards.front());
            cards.pop();

            x--;
        }
        cout << "Discarded cards: ";
        bool first = true;
        for(auto it = discarded.begin(); it != discarded.end(); ++it){
            if(first){
                cout << *it;
                first = false;
            }else{
                cout << ", " << *it; // Fixed missing semicolon
            }
        }

        cout<<"\n";
        cout<<"Remaining card: "<<cards.front()<<"\n";
    }
    

    return 0;
}
