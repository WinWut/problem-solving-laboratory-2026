#include <iostream>
#include <list>

using namespace std;
const int MAXN=300005;

int parentOf[MAXN];
list<int> chainOfRoot[MAXN];
list<int>::iterator positionOfBead[MAXN];

int findRoot(int beadNumber){
    while(parentOf[beadNumber]!=beadNumber){
        parentOf[beadNumber]=parentOf[parentOf[beadNumber]];
        beadNumber=parentOf[beadNumber];
    }
    return beadNumber;
}

int main(){
    int beadCount=0;
    cin>>beadCount;

    for(int bead=1;bead<=beadCount;bead++){
        chainOfRoot[bead].push_back(bead);
        positionOfBead[bead]=chainOfRoot[bead].begin();
        parentOf[bead]=bead;
    }

    for(int i=0;i<beadCount-1;i++){
        int beadX=0;
        int beadY=0;
        cin>>beadX>>beadY;

        int rootOfX=findRoot(beadX);
        int rootOfY=findRoot(beadY);

        list<int>::iterator insertPosition =positionOfBead[beadY];
        insertPosition++;

        chainOfRoot[rootOfY].splice(insertPosition,chainOfRoot[rootOfX]);

        parentOf[rootOfX]=rootOfY;
    }

    int finalRoot =findRoot(1);

    for(auto current =chainOfRoot[finalRoot].begin();current!=chainOfRoot[finalRoot].end();++current){
        cout<<*current<<" ";
    }
    cout<<"\n";
    return 0;
}