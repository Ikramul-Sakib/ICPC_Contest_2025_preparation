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

int n,m;
char ar[1000][1000];
bool vs[1000][1000];
vector<pair<int,int>>v;
pair<int,int>p[1000][1000];
bool valid(int i, int j)
{
 if (i < 0 || i >= n || j < 0 || j >= m) return false;
 return true;
}
void bfs(int si,int sj ){
    v.push_back({0,1});
    v.push_back({0,-1});
    v.push_back({1,0});
    v.push_back({-1,0});
    queue<pair<int,int>>q;
    q.push({si,sj});
    vs[si][sj]=true;
    while (!q.empty())
    {
        pair<int,int>pr = q.front();
        q.pop();
        int x = pr.first;
        int y = pr.second;
        
        for (int i = 0; i < 4; i++)
        {
            int ci = x +v[i].first;
            int cj = y +v[i].second;
            if (valid(ci,cj) && vs[ci][cj]==false && ar[ci][cj]!='#')
            {
                
                q.push({ci,cj});
               
                vs[ci][cj]=true;

                p[ci][cj]={x,y};
            }
        }
    }
}
int32_t main(){
    FastIO();
    cin>>n>>m;
    int si,sj,di,dj;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
            {
                char a;
                cin>>a;
               if(a=='R') {
                si=i;
                sj=j;
               }
               if(a=='D'){
                di=i;
                dj=j;
               }
               ar[i][j]=a;
            }   
    }
for (int i = 0; i < n; i++)
{
for (int  j = 0; j < m; j++)
{
        p[i][j]={-1,-1};     
}
}
    memset(vs,false,sizeof(vs));
    bfs(si,sj);

if (vs[di][dj]==false)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cout<<ar[i][j];
        }
        cout<<endl;
    }   
    return 0;
}

    int x= di,y = dj;
    while (x!=-1 && y !=-1 && !(x==si && y == sj))
    {
        int i = p[x][y].first;
        int j = p[x][y].second;
        
        if(! (x==di && y==dj)) ar[x][y]='X';

        x = i;
        y= j;
    }

    for (int i = 0; i < n; i++)
    {
        for (int j=0 ; j < m; j++)cout<<ar[i][j];
            
            cout<<endl;
    }
return 0;
}