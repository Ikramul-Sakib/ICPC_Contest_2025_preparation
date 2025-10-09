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
int m,n;
bool check_valid(int x,int y){
    if (x<0 || x>=m ||y<0 || y>=n) return false;
    return true;
}
int level[1000][1000];
vector<pair<int,int>>v={{-1,2},{-2,1},{2,1},{1,2},{2,-1},{1,-2},{-1,-2},{-2,-1}};
bool vis[101][101];

void dfs(int si,int sj){

    vis[si][sj]=true;

    for (int i = 0; i < 8; i++)
    {
        int ci = si + v[i].first;
        int cj = sj + v[i].second;

        if (check_valid(ci,cj) && !vis[ci][cj])
        {   
            level[ci][cj]=level[si][sj]+1;
            dfs(ci,cj);
        }

    }
    



    // queue<pair<int,pair<int,int>>>q;
    // q.push({0,{x,y}});

    // vis[x][y]=true;
    // bool flg=false;
    // while (!q.empty())
    // {
    //     auto cur = q.front();
    //     q.pop();
    //     int curx = cur.second.first;
    //     int cury = cur.second.second;
    //     int mv = cur.first;
        
    //     vis[curx][cury] = true;
        
    //     if (curx==di && cury == dj)
    //     {
    //         flg = true;
    //         mn = min(mv,mn);
    //         continue;
    //     }
    //     for(auto nd : v){
    //         int dx = nd.first;
    //         int dy = nd.second;

    //         if (check_valid(curx+dx,cury+dy,m,n) && vis[curx+dx][cury+dy]==false)
    //         {
    //             q.push({mv+1,{curx+dx,cury+dy}});
    //         }

    //     }
    // }
    // if(!flg) mn= -1;
    
}

void sol(){
    int si,sj,di,dj;
    int n,m;
    cin>>m>>n;
    cin>>si>>sj;
    cin>>di>>dj;
    int mn = INT_MAX;
    memset(vis,false,sizeof(vis));
    memset(level,-1,sizeof(level));
   pair<int,pair<int,int>>pr={0,{si,sj}};
dfs(si,sj);

    cout<<level[di][dj]<<endl;
}
int32_t main(){
    FastIO();
    int t;
    cin>>t;
    while(t--)sol();
    
return 0;
}