# EXPLOSIVES

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Explosives

There are $N$ targets on a number line. The $i$-th target is at coordinate $A_i$; several targets may share a coordinate.

You also have $M$ explosives, the $j$-th of which has power $B_j$. Each explosive can be used at most once. When you use an explosive of power $X$, you choose exactly one of the following effects:

- destroy every remaining target whose coordinate is at most $X$; or
- destroy any $X$ remaining targets of your choice (if fewer than $X$ targets remain, all of them are destroyed).

Find the minimum number of explosives you need to use to destroy all $N$ targets, or report that this is impossible even if you use all of them.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of three lines of input. The first line of each test case contains two space-separated integers $N$ and $M$ — the number of targets and the number of explosives. The second line contains $N$ space-separated integers $A_1, A_2, \ldots, A_N$ — the coordinates of the targets. The third line contains $M$ space-separated integers $B_1, B_2, \ldots, B_M$ — the powers of the explosives.
### Output Format

For each test case, output on a new line the minimum number of explosives needed to destroy all the targets, or $-1$ if it is impossible.

### Constraints
- $1 \leq T \leq 10^4$
- $1 \leq N, M \leq 2 \cdot 10^5$
- $1 \leq A_i \leq N$
- $1 \leq B_j \leq N$
- The sum of $N$ over all test cases does not exceed $2 \cdot 10^5$.
- The sum of $M$ over all test cases does not exceed $2 \cdot 10^5$.
### Sample 1:
Input
Output

```
4
3 2
1 2 3
3 1
5 3
1 1 1 5 5
3 1 1
4 2
4 4 4 4
1 2
4 3
4 4 3 4
2 2 3
```

```
1
2
-1
2
```

### Explanation:

 **Test case $1$:**  The explosive of power $3$ destroys every target at coordinate at most $3$, which is all of them.

 **Test case $2$:**  A single explosive destroys at most $3$ targets, so one is not enough. With two: use an explosive of power $1$ to destroy every target at coordinate at most $1$ (three targets), then the explosive of power $3$ to destroy the two targets at coordinate $5$.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-09T15:06:29.235Z  

```c_cpp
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
    int n,m;
    cin >> n >> m;

    vll a(n),b(m);
    input(a,n);
    input(b,m);

    sort(all(a));
    sort(rall(b));

    vll pre(m+1,0);

    for(int i=0; i<m; i++){
        pre[i+1]=pre[i]+b[i];
    }

    ll ans=m+1;

    int l=1,r=m;

    while(l<=r){
        int mid=(l+r)/2;

        if(pre[mid]>=n){
            ans=mid;
            r=mid-1;
        }else{
            l=mid+1;
        }
    }

    for(int i=0; i<m; i++){

        int cnt=n-(upper_bound(all(a),b[i])-a.begin());

        if(cnt==0){
            ans=min(ans,1LL);
            continue;
        }

        if(pre[m]-b[i]<cnt)
            continue;

        l=0;
        r=m-1;

        while(l<=r){
            int mid=(l+r)/2;

            ll sum;

            if(mid<=i)
                sum=pre[mid];
            else
                sum=pre[mid+1]-b[i];

            if(sum>=cnt)
                r=mid-1;
            else
                l=mid+1;
        }

        ans=min(ans,1LL+l+1-1);
    }

    if(ans==m+1)
        cout << -1 << endl;
    else
        cout << ans << endl;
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

[View on CodeChef](https://www.codechef.com/problems/EXPLOSIVES)