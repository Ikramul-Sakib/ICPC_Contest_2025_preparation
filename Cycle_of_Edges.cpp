//@handle Ikramul Hassan
#include <iostream>
#include <cstring>
#include <vector>
#include <algorithm>
#include <sstream>
#include <queue>
#include <deque>
#include <bitset>
#include <iterator>
#include <list>
#include <stack>
#include <map>
#include <set>
#include <functional>
#include <numeric>
#include <utility>
#include <climits>
using namespace std;
#define int long long
#define pb push_back
#define py cout << "YES" << endl
#define pn cout << "NO" << endl
#define fl(a, b) for (int i = a; i < b; i++)
#define flj(a, b) for (int j = a; j< b; j++)
#define fll(a) for (auto &i : a)
#define ssort(a) sort(a.begin(), a.end())
#define ssortf(a, x) sort(a.begin(), a.end(), x)
#define rvs(a) reverse(a.begin(), a.end())
#define all(a) (a).begin(), (a).end()
#define el cout << "\n"
#define endl "\n"
#define sz(a) a.size()
#define FastIO() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);

int par[100000];
int sz[100000];

int find(int nd){    
    if(par[nd]==-1)
        return nd;
   int ldr=find(par[nd]);
   par[nd] = ldr;
   return ldr;
}

void unio(int nd1,int nd2){
    int ldr1 = find(nd1);
    int ldr2 = find(nd2);

    if(sz[ldr1]>=sz[ldr2]){
        par[ldr2] = ldr1;
        sz[ldr1] += sz[ldr2];
    }
    else{
        par[ldr1] = ldr2;
        sz[ldr2] += sz[ldr1];
    }
}

int32_t main(){
    memset(par, -1, sizeof(par));
    memset(sz, 1, sizeof(sz));

    int n, e;
    cin >> n >> e;
    int c = 0;

    while(e--){
        int a, b;
        cin >> a >> b;
        int lead1 = find(a);
        int lead2 = find(b);

        if(lead1==lead2)
            c++;
        else
            unio(a, b);
    }
     cout <<c<< endl;

return 0;
}

