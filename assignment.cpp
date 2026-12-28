#include <bits/stdc++.h>
#define ll long long
#define int long long
#define endl '\n'
#define pii pair < int, int >
#define pb push_back
#define file(data) freopen(data".in", "r", stdin); freopen(data".out", "w", stdout);

using namespace std;

const int N = 2e5 + 5;
const long long inf = 1e18;
const int id = 1e6;
const int mod = 1e9 + 7;

int n, a[N], q, pref[N];

main() {
    //file("ladder");
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> n;
    set < int > st;
    st.insert(1);
    cout << *st.upper_bound(2);
}
/*
1 0 1 . 1 1 1 . -1 -1 1 . 0 -1 0 . 0 0 3 . 2 2 2
4 3
1 5 7 9
*/








