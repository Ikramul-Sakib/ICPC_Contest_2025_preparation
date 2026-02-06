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

void sol(){

    int n;
    cin>>n;
    int ar[n];
    for (int i = 0; i < n; i++)
    {
        cin>>ar[i];
    }

    int mx1=LLONG_MIN  , mx2=LLONG_MIN ;

    int x,y;
    for (int i = 0; i < n; i++)
    {
       if (ar[i]>mx1)
       {
        mx1 = ar[i];
        x = i;
       }
    }

    for (int i = 0; i < n; i++)
    {
        if(i==x) continue;
       else if (ar[i]>mx2)
       {
        mx2 = ar[i];
        y = i;
       }
    }
  
    cout<<min(x,y)<<" "<<max(x,y)<<endl;

    return;
}
int32_t main(){
    FastIO();
    int tc;
    cin>>tc;
    while (tc--)sol();
return 0;
}