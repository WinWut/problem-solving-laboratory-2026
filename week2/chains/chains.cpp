#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int l, n;
    cin >> l >> n;
    vector<vector<int>> genes(l);
    int count = 1;
    for (int i = 0; i < l; i++) {
        int length;
        cin >> length;
        for (int j = 0; j < length; j++) genes[i].push_back(count++);
    }

    int cursor = 0;
    for (int i = 0; i < n; i++) {
        char cmd;
        cin >> cmd;
        if (cmd == 'F') {
            if (cursor + 1 < (int)genes[0].size()) cursor++;
        }
        else if (cmd == 'B') {
            if (cursor > 0) cursor--;
        }
        else { 
            int cn;
            cin >> cn;

            auto cutPos = genes[0].begin() + cursor + 1;
            vector<int> removed(cutPos, genes[0].end());
            genes[0].erase(cutPos, genes[0].end());
            if (!removed.empty()) genes.push_back(removed);

            vector<int> toInsert;
            int foundK = -1;
            for (int k = 1; k < (int)genes.size() && foundK == -1; k++) {
                if (genes[k].front() == cn) {
                    toInsert = genes[k];
                    foundK = k;
                } else if (genes[k].back() == cn) {
                    toInsert = genes[k];
                    reverse(toInsert.begin(), toInsert.end());
                    foundK = k;
                }
            }

           
            genes[0].insert(genes[0].begin() + cursor + 1,
                            toInsert.begin(), toInsert.end());
            genes.erase(genes.begin() + foundK);
            cursor++;
        }
        cout << genes[0][cursor] << "\n";
    }
    return 0;
}