#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int T, k;
    cin >> T >> k;
    
    while (T--) {
        int FjString;
        cin >> FjString;
        
        string S;
        cin >> S;
        
        int len = S.length();
        int cCount = 0, oCount = 0, wCount = 0;
        
        for (char c : S) {
            if (c == 'C') cCount++;
            else if (c == 'O') oCount++;
            else if (c == 'W') wCount++;
        }
        
        if (cCount % 2 != 0 || oCount % 2 != 0 || wCount % 2 != 0) {
            cout << -1 << "\n";
            continue;
        }
        
        int cHalf = cCount / 2;
        int oHalf = oCount / 2;
        int wHalf = wCount / 2;
        
        vector<int> assignment(len);
        int cSeen = 0, oSeen = 0, wSeen = 0;
        
        for (int i = 0; i < len; i++) {
            if (S[i] == 'C') {
                cSeen++;
                assignment[i] = (cSeen <= cHalf) ? 1 : 2;
            } else if (S[i] == 'O') {
                oSeen++;
                assignment[i] = (oSeen <= oHalf) ? 1 : 2;
            } else {
                wSeen++;
                assignment[i] = (wSeen <= wHalf) ? 1 : 2;
            }
        }
        
        bool canDoInOne = true;
        vector<char> first, second;
        for (int i = 0; i < len; i++) {
            if (assignment[i] == 1) first.push_back(S[i]);
            else second.push_back(S[i]);
        }
        
        if (first != second) {
            canDoInOne = false;
        }
        
        if (canDoInOne) {
            cout << 1 << "\n";
            for (int i = 0; i < len; i++) {
                cout << 1;
                if (i < len - 1) cout << " ";
            }
            cout << "\n";
        } else {
            int c1, o1, w1;
            
            bool needSpecialSplit = (cCount == 2 && oCount == 2 && wCount == 2);
            
            if (needSpecialSplit) {
                c1 = 2;
                o1 = 2;
                w1 = 0;
            } else {
                if (cHalf % 2 == 0) {
                    c1 = cHalf;
                } else {
                    c1 = (cHalf > 1) ? cHalf - 1 : cHalf + 1;
                }
                
                if (oHalf % 2 == 0) {
                    o1 = oHalf;
                } else {
                    o1 = (oHalf > 1) ? oHalf - 1 : oHalf + 1;
                }
                
                if (wHalf % 2 == 0) {
                    w1 = wHalf;
                } else {
                    w1 = (wHalf > 1) ? wHalf - 1 : wHalf + 1;
                }
            }
            
            cSeen = 0; oSeen = 0; wSeen = 0;
            for (int i = 0; i < len; i++) {
                if (S[i] == 'C') {
                    cSeen++;
                    assignment[i] = (cSeen <= c1) ? 1 : 2;
                } else if (S[i] == 'O') {
                    oSeen++;
                    assignment[i] = (oSeen <= o1) ? 1 : 2;
                } else {
                    wSeen++;
                    assignment[i] = (wSeen <= w1) ? 1 : 2;
                }
            }
            
            cout << 2 << "\n";
            for (int i = 0; i < len; i++) {
                cout << assignment[i];
                if (i < len - 1) cout << " ";
            }
            cout << "\n";
        }
    }
    
    return 0;
}
