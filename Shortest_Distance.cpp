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

int32_t main(){
    FastIO();
    int n,e;
    cin>>n>>e;
    long long ar[500][500];
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
        {
             ar[i][j]=LLONG_MAX;
            if(i==j)ar[i][j]=0;
        }
    while (e--)
    {
        int a,b,c;
        cin>>a>>b>>c;
        ar[a][b]=min(ar[a][b],c);
    }
    for (int k = 1; k <= n; k++)
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= n; j++)
                if(ar[i][k]!=LLONG_MAX  && ar[k][j]!=LLONG_MAX && (ar[i][k] + ar[k][j] < ar[i][j]))
                    ar[i][j] = ar[i][k] + ar[k][j];
    int q;
    cin>>q;
    while (q--)
    {
        int x,y;
        cin>>x>>y;
        if (ar[x][y]==LLONG_MAX) cout<< -1 << endl;
        else 
             cout<<ar[x][y]<<endl;
    }
    
return 0;
}