#include <bits/stdc++.h>
#include <iomanip>
#include <sstream>
using namespace std;

using ll = long long;
using ld = long double;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vs = vector<string>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) (int)(x).size()
#define pb push_back
#define ff first
#define ss second

constexpr int MOD = 1e9 + 7;
constexpr ll INF = 1e18;

void solve() {
    
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    #ifndef ONLINE_JUDGE
    if (fopen("input.txt", "r")) {
        freopen("input.txt", "r", stdin);
    }
    #endif

    auto start = chrono::high_resolution_clock::now();

    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }

    auto end = chrono::high_resolution_clock::now();
    chrono::duration<ld> diff = end - start;
    cout << fixed << setprecision(6) << diff.count() << "\n";

    return 0;
}
