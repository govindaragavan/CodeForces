#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int x, y, m;
    cin >> x >> y >> m;
 
    string s;
    cin >> s;
 
    bool dp[105][105] = {};
    dp[x][y] = true;
 
    int ans = x + y;
 
    for (int k = 0; k < m; k++) {
        bool ndp[105][105] = {};
 
        for (int i = 0; i <= 100; i++) {
            for (int j = 0; j <= 100; j++) {
 
                if (!dp[i][j]) continue;
 
                if (s[k] == '+') {
                    if (i > 0)
                        ndp[i - 1][j + 1] = true;
 
                    if (j > 0)
                        ndp[i][j + 1] = true;
                }
                else {
                    if (j > 0)
                        ndp[i + 1][j - 1] = true;
 
                    if (i > 0)
                        ndp[i - 1][j] = true;
                }
            }
        }
 
        for (int i = 0; i <= 100; i++) {
            for (int j = 0; j <= 100; j++) {
                if (ndp[i][j])
                    ans = max(ans, i + j);
            }
        }
 
        memcpy(dp, ndp, sizeof(dp));
    }
 
    cout << ans << '
';
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) solve();
 
    return 0;
}