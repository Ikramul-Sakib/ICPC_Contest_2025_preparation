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
#include <limits>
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
char ar[1000][1000];
int n,m;
bool vs[1000][1000];
vector<int>o;
vector<pair<int,int>>v;
bool valid(int i, int j)
{
 if (i < 0 || i >= n || j < 0 || j >= m)
 return false;
else  return true;
}
void bfs(int si,int sj){
    v.push_back({0,1});
    v.push_back({0,-1});
    v.push_back({1,0});
    v.push_back({-1,0});
    queue<pair<int,int>>q;
    q.push({si,sj});
    vs[si][sj]=true;
    while (!q.empty())
    {
        pair<int,int>p = q.front();
       
        int x = p.first;
        int y = p.second;
        
        q.pop();
        
        for (int i = 0; i < 4; i++)
        {
            int ci = x +v[i].first;
            int cj = y +v[i].second;
            if (valid(ci,cj) && vs[ci][cj]==false && ar[ci][cj]=='.')
            {
               
                q.push({ci,cj});
                
                vs[ci][cj]=true;
            }
        }
          
    }

}
int32_t main(){
    FastIO();
    cin>>n>>m;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
            {
               cin>>ar[i][j];
            }   
    }
    int a,b,c,d;
    cin>>a>>b;
    cin>>c>>d;
    memset(vs,false,sizeof(vs));
    bfs(a,b);
    // if(vs[c][d]==true) cout<<"YES"<<endl;
    // else cout<<"NO"<<endl;
 
return 0;
}