#include <bits/stdc++.h>
using namespace std;
// ========== DATA TYPES ==========
using ll = long long;
using ull = unsigned long long;
using ld = long double;
 
using vi = vector<int>;
using vll = vector<ll>;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
 
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define pb push_back
#define ff first
#define ss second
#define sz(x) (int)(x).size()
 
const ll MOD = 1e9 + 7;
const ll INF = 1e18;
 
// ========== UTILITY FUNCTIONS ==========
 
// Min and Max update
template <typename T>
bool chmin(T &a, T b) {
    if (b < a) {
        a = b;
        return true;
    }
    return false;
}
 
template <typename T>
bool chmax(T &a, T b) {
    if (b > a) {
        a = b;
        return true;
    }
    return false;
}
 
// GCD and LCM
ll gcd(ll a, ll b) {
    return std::gcd(a, b);
}
 
ll lcm(ll a, ll b) {
    return std::lcm(a, b);
}
 
// Ceiling division (non-negative a, positive b)
ll ceil_div(ll a, ll b) {
    return a / b + (a % b != 0);
}
 
// ========== NUMBER THEORY ==========
 
// Prime check
bool isPrime(ll n) {
    if (n < 2)
        return false;
 
    for (ll i = 2; i <= n / i; i++) {
        if (n % i == 0)
            return false;
    }
    return true;
}
 
// Sieve of Eratosthenes
vi sieve(int n) {
    vector<bool> prime(n + 1, true);
    vi primes;
 
    if (n >= 0)
        prime[0] = false;
    if (n >= 1)
        prime[1] = false;
 
    for (int i = 2; i <= n / i; i++) {
        if (prime[i]) {
            for (int j = i * i; j <= n; j += i) {
                prime[j] = false;
            }
        }
    }
 
    for (int i = 2; i <= n; i++) {
        if (prime[i])
            primes.pb(i);
    }
 
    return primes;
}
 
// Fast modular exponentiation
ll modpow(ll a, ll b, ll mod = MOD) {
    ll ans = 1;
    a %= mod;
 
    while (b > 0) {
        if (b & 1)
            ans = ans * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
 
    return ans;
}
 
// Modular inverse (mod must be prime and a not divisible by mod)
ll modinv(ll a, ll mod = MOD) {
    return modpow(a, mod - 2, mod);
}
 
// ========== BINARY SEARCH ==========
 
// First index where predicate becomes true.
// Requires a monotonic predicate.
template <typename F>
ll first_true(ll low, ll high, F check) {
    while (low < high) {
        ll mid = low + (high - low) / 2;
 
        if (check(mid))
            high = mid;
        else
            low = mid + 1;
    }
    return low;
}
 
// Last index where predicate is true.
// Requires a monotonic predicate.
template <typename F>
ll last_true(ll low, ll high, F check) {
    while (low < high) {
        ll mid = low + (high - low + 1) / 2;
 
        if (check(mid))
            low = mid;
        else
            high = mid - 1;
    }
    return low;
}
 
// ========== VECTOR UTILITIES ==========
 
// Input vector
template <typename T>
void read(vector<T> &v) {
    for (auto &x : v)
        cin >> x;
}
 
// Print vector
template <typename T>
void print(const vector<T> &v) {
    for (auto x : v)
        cout << x << " ";
    cout << '
';
}
 
// Prefix sum
template <typename T>
vector<T> prefixSum(const vector<T> &v) {
    vector<T> pref(v.size() + 1, 0);
 
    for (int i = 0; i < (int)v.size(); i++) {
        pref[i + 1] = pref[i] + v[i];
    }
 
    return pref;
}
 
// ========== GRAPH UTILITIES ==========
 
// BFS - unweighted graph
vi bfs(int start, const vector<vi> &adj) {
    int n = adj.size();
    vi dist(n, -1);
    queue<int> q;
 
    dist[start] = 0;
    q.push(start);
 
    while (!q.empty()) {
        int u = q.front();
        q.pop();
 
        for (int v : adj[u]) {
            if (dist[v] == -1) {
                dist[v] = dist[u] + 1;
                q.push(v);
            }
        }
    }
 
    return dist;
}
 
// ========== DISJOINT SET UNION ==========
 
struct DSU {
    vi parent, size;
 
    DSU(int n) {
        parent.resize(n);
        size.assign(n, 1);
        iota(all(parent), 0);
    }
 
    int find(int x) {
        if (parent[x] == x)
            return x;
        return parent[x] = find(parent[x]);
    }
 
    bool unite(int a, int b) {
        a = find(a);
        b = find(b);
 
        if (a == b)
            return false;
 
        if (size[a] < size[b])
            swap(a, b);
 
        parent[b] = a;
        size[a] += size[b];
 
        return true;
    }
};
 
ll get_sum(ll k, ll m) {
    if (k > m)
        return 0;
    ll e = m - k + 1;
    if (e % 2 == 0)
        return (e / 2) * (k + m);
 
    else
        return ((k + m) / 2) * e;
}
  void show(vector<int> v){
    for(int x : v) cout<<x<<" ";
    cout<<endl;
  }
 
// ======================================SOLVE====================================================================
 
int dist(int left, int right, int mid, vector<int> &op)
{
    return max(abs(op[left] - op[mid]), abs(op[right] - op[mid]));
}
 
void solve()
{
    int n, k;
    cin >> n >> k;
    k++;
    // k++ because John needs a room too: k cows + himself = k+1 rooms to pick.
 
    string s;
    cin >> s;
 
    // op = sorted positions of all free rooms ('0'). Everything below works in
    // index-space over op; op[] converts back to real corridor positions.
    vector<int> op;
    for (int i = 0; i < n; i++)
        if (s[i] == '0')
            op.push_back(i);
 
    int ans = 1e9, mid = 0;
 
    // Why only CONTIGUOUS windows of op: fix John's room, and the best k cow
    // rooms are simply the k free rooms nearest to him — which is a contiguous
    // block of op containing his index. So sliding a fixed-size window of k+1
    // over op covers every candidate optimum.
    for (int i = k - 1; i < (int)op.size(); i++)
    {
        int l = i - k + 1; // window is op[l..r], exactly k+1 rooms
        int r = i;
 
        // As the window slides right, mid may have fallen behind its left edge.
        // Catch it up — effectively mid = max(mid, l). mid never moves BACKWARD,
        // which is the whole basis of the linear bound below.
        while (mid < l)
            mid++;
 
        // Pick John's room inside the window.
        // As mid increases: (op[mid] - op[l]) rises and (op[r] - op[mid]) falls,
        // so their max is a convex "valley" in mid. Walking right while the
        // value strictly improves therefore lands on the global minimum, not
        // just a local one.
        while (mid < r)
        {
            if (dist(l, r, mid, op) > dist(l, r, mid + 1, op))
                mid++;
            else
                break; // bottom of the valley reached
        }
 
        // The valley's location is monotone: widening both window edges to the
        // right can only push the optimal mid rightward. That is why the
        // previous window's mid is a valid starting point and never needs
        // rewinding — the two-pointer invariant.
        ans = min(ans, dist(l, r, mid, op));
    }
 
    cout << ans << endl;
}
 
// Time Complexity: O(n)
// Space Complexity: O(n)
 
// ========== MAIN ==========
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t =1;
    // cin >> t;
 
    while (t--) {
        solve();
    }
 
    return 0;
}