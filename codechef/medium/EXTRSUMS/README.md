# EXTRSUMS

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Extreme Sums

You are given an array $A_1, A_2, \ldots, A_N$.

Find any permutation $P_1, P_2, \ldots, P_N$ of $1, 2, \ldots, N$ such that for every $i$ ($1 \leq i \leq N$),

$$
A_i = P_i + \max_{1 \leq j \leq i} P_j + \min_{i \leq j \leq N} P_j,
$$

or report that no such permutation exists.

Here, $P_1, P_2, \ldots, P_N$ is a permutation of the integers from $1$ to $N$ if $1 \leq P_i \leq N$ for all $1 \leq i \leq N$, and all $P_i$ are distinct.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of two lines of input.
- The first line of each test case contains a single integer $N$ — the length of the array.
- The second line contains $N$ space-separated integers $A_1, A_2, \ldots, A_N$ — the elements of the array.
### Output Format

For each test case, output `-1` on a new line if no such permutation exists. Otherwise, output on a new line $N$ space-separated integers $P_1, P_2, \ldots, P_N$ — a suitable permutation.

If there are multiple valid permutations, you may print any of them.

### Constraints
- $1 \leq T \leq 10^5$
- $1 \leq N \leq 3 \cdot 10^5$
- $1 \leq A_i \leq 3 \cdot N$
- The sum of $N$ over all test cases does not exceed $3 \cdot 10^5$.
### Sample 1:
Input
Output
```
3
5
5 4 11 13 11
3
3 6 9
4
5 7 6 10

```
```
2 1 4 5 3
1 2 3
-1

```
### Explanation:

 **Test case 1:** For $P = [2, 1, 4, 5, 3]$, the prefix maxima are $[2, 2, 4, 5, 5]$ and the suffix minima are $[1, 1, 3, 3, 3]$, so the sums are $[5, 4, 11, 13, 11]$.

 **Test case 2:** The permutation $P = [1, 2, 3]$ works.

 **Test case 3:** It can be shown that no valid permutation exists.

## Solution

**Language:** C++  
**Runtime:** 0.05 s  
**Memory:** N/A  
**Submitted:** 2026-12-31T00:22:50.881Z  

```cpp
/*===============================================================*
 |                       Aditya Navendu                          |
 |                                                               |  
 *===============================================================*/

#include <bits/stdc++.h>
using namespace std;

//---------------------- Typedefs ----------------------//

using ll = long long;
using ull = unsigned long long;
using ld = long double;

using pii = pair<int,int>;
using pll = pair<ll,ll>;

using vi = vector<int>;
using vll = vector<ll>;
using vpi = vector<pii>;
using vpl = vector<pll>;

//----------------------- Macros -----------------------//

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr)

#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

#define pb push_back
#define eb emplace_back

#define F first
#define S second

#define sz(x) (int)(x).size()


#define input(a,n) for(auto &x:a) cin>>x

#ifndef ONLINE_JUDGE
#define debug(x) cerr<<#x<<" = "<<x<<endl;
#else
#define debug(x)
#endif

//--------------------- Constants ----------------------//

const ll INF = 4e18;
const int MOD = 1e9+7;
const int MAXN = 2000005;

//------------------- Math Functions -------------------//

ll gcdll(ll a,ll b){
    return b?gcdll(b,a%b):a;
}

ll lcmll(ll a,ll b){
    return a/gcdll(a,b)*b;
}

ll modpow(ll a,ll b,ll mod=MOD){
    ll ans=1;
    a%=mod;

    while(b){
        if(b&1)
            ans=ans*a%mod;

        a=a*a%mod;
        b>>=1;
    }

    return ans;
}

ll modinv(ll a){
    return modpow(a,MOD-2);
}

ll mod_add(ll a,ll b){
    return (a+b)%MOD;
}

ll mod_sub(ll a,ll b){
    return (a-b+MOD)%MOD;
}

ll mod_mul(ll a,ll b){
    return (a*b)%MOD;
}

//---------------------- Sieve -------------------------//

vector<bool> prime;

void sieve(int n){

    prime.assign(n+1,true);

    prime[0]=prime[1]=false;

    for(int i=2;i*i<=n;i++){

        if(prime[i]){

            for(int j=i*i;j<=n;j+=i)
                prime[j]=false;
        }
    }
}

bool isPrime(ll n){

    if(n<(int)prime.size())
        return prime[n];

    if(n<2)
        return false;

    for(ll i=2;i*i<=n;i++)
        if(n%i==0)
            return false;

    return true;
}

//------------------- Combinatorics --------------------//
/*
vector<ll> fact(MAXN),invfact(MAXN);

void init(){

    fact[0]=1;

    for(int i=1;i<MAXN;i++)
        fact[i]=fact[i-1]*i%MOD;

    invfact[MAXN-1]=modinv(fact[MAXN-1]);

    for(int i=MAXN-2;i>=0;i--)
        invfact[i]=invfact[i+1]*(i+1)%MOD;
}

ll nCr(ll n,ll r){

    if(r<0||r>n)
        return 0;

    return fact[n]*invfact[r]%MOD*invfact[n-r]%MOD;
}

ll nPr(ll n,ll r){

    if(r<0||r>n)
        return 0;

    return fact[n]*invfact[n-r]%MOD;
}
*/

//---------------- Extended Euclid ---------------------//

ll extended_gcd(ll a,ll b,ll &x,ll &y){

    if(b==0){

        x=1;
        y=0;

        return a;
    }

    ll x1,y1;

    ll g=extended_gcd(b,a%b,x1,y1);

    x=y1;
    y=x1-(a/b)*y1;

    return g;
}

//---------------- Utility Functions -------------------//

bool isPowerOfTwo(ll x){
    return x>0 && (x&(x-1))==0;
}

bool isPerfectSquare(ll x){

    if(x<0)
        return false;

    ll r=sqrtl(x);

    return r*r==x;
}
/*
vector<long long> divisors(long long n){
    vector<long long> v;

    for(long long i=1;i*i<=n;i++){
        if(n%i==0){
            v.push_back(i);

            if(i != n/i)
                v.push_back(n/i);
        }
    }

    return v;
}
*/
/*
vector<pair<long long,int>> factorize(long long n){
    vector<pair<long long,int>> v;

    for(long long p=2;p*p<=n;p++){
        if(n%p==0){
            int cnt=0;

            while(n%p==0){
                n/=p;
                cnt++;
            }

            v.push_back({p,cnt});
        }
    }

    if(n>1)
        v.push_back({n,1});

    return v;
}
int mex(vector<int>& a) {
    int n = a.size();
    vector<bool> present(n + 1, false);

    for (int x : a) {
        if (x <= n)
            present[x] = true;
    }

    for (int i = 0; i <= n; i++) {
        if (!present[i])
            return i;
    }

    return n + 1;
}
*/
/*
class DSU {
public:
    vector<int> parent, rank, sz;

    DSU(int n) {
        parent.resize(n + 1);
        rank.assign(n + 1, 0);
        sz.assign(n + 1, 1);
        iota(parent.begin(), parent.end(), 0);
    }

    int find(int x) {
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }

    void unite(int u, int v) {
        u = find(u);
        v = find(v);

        if (u == v) return;

        if (rank[u] < rank[v]) {
            parent[u] = v;
            sz[v] += sz[u];
        }
        else if (rank[u] > rank[v]) {
            parent[v] = u;
            sz[u] += sz[v];
        }
        else {
            parent[v] = u;
            rank[u]++;
            sz[u] += sz[v];
        }
    }

    bool same(int u, int v) {
        return find(u) == find(v);
    }

    int size(int x) {
        return sz[find(x)];
    }
};
*/
/*
void dfs(int node, vector<int>&adj, vector<int>& vis){
    vis[node] = 1;

    

    for(auto it : adj[node]){
        if(!vis[it]){
            dfs(it, adj, vis);
        }
    }
}
*/
void solve(){
    int n;
    cin >> n;

    vll a(n);
    input(a,n);

    vll ans(n,0);
    vector<bool> used(n+1,false);

    int mx=0,mn=1;

    for(int i=0; i<n; i++){

        while(mn<=n && used[mn]){
            mn++;
        }

        ll p=a[i]-mx-mn;
        ll q=-1;

        if(p>=1 && p<mx && p<=n && !used[p]){
            ans[i]=p;
        }
        else{
            if((a[i]-mn)%2==0){
                q=(a[i]-mn)/2;
            }

            if(q>mx && q<=n && q>=1 && !used[q]){
                ans[i]=q;
            }
            else{
                cout << -1 << endl;
                return;
            }
        }

        used[ans[i]]=true;
        mx=max(mx,(int)ans[i]);
    }

    vll pre(n),suf(n);

    pre[0]=ans[0];

    for(int i=1; i<n; i++){
        pre[i]=max(pre[i-1],ans[i]);
    }

    suf[n-1]=ans[n-1];

    for(int i=n-2; i>=0; i--){
        suf[i]=min(suf[i+1],ans[i]);
    }

    for(int i=0; i<n; i++){
        ll s=ans[i]+pre[i]+suf[i];

        if(s!=a[i]){
            cout << -1 << endl;
            return;
        }
    }

    for(auto x:ans){
        cout << x << " ";
    }

    cout << endl;
}

//----------------------- Main -------------------------//

int main(){

    fastio;

    // init();
    // sieve(1000000);

    int T;
    cin>>T;

    while(T--)
        solve();

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/EXTRSUMS)