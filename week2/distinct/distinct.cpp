#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
vector<int> prices;
int main(){
    int n;
    cin>>n;

    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        prices.push_back(x);
    }
    
    vector<int> sumAll;
    for (int i=0;i<n;i++){
        int sum=prices[i];
        sumAll.push_back(sum);
        for(int j=i+1;j<n;j++){
            sum+=prices[j];
            sumAll.push_back(sum);
        }
        sumAll.push_back(sum);
    }

    sort(sumAll.begin(),sumAll.end());

    sumAll.erase(unique(sumAll.begin(),sumAll.end()),sumAll.end());

    cout<<sumAll.size()<<"\n";
    return 0;
}