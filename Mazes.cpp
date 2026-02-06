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


char grid[1000][1000];
bool vs[1000][1000];

pair<int,int> parent[1000][1000];
vector<pair<int,int>> d = {{0,1}, {0,-1}, {-1,0}, {1,0}}; 
int m, n;

bool valid(int i, int j)
{
 if (i < 0 || i >= m || j < 0 || j >= n)  return false;
return true;
}

void bfs(int si,int sj){
    queue<pair<int,int>> q;
    q.push({si,sj});
    vs[si][sj] = true;

    while(!q.empty()){
        pair<int,int> par = q.front();
        q.pop();
        int par_i = par.first;
        int par_j = par.second;

        for (int i = 0; i < 4; i++){
            int ci = par_i + d[i].first;
            int cj = par_j + d[i].second;

            if(valid(ci,cj) &&!vs[ci][cj] && grid[ci][cj]=='.'){
                q.push({ci, cj});
               vs[ci][cj] = true;
               parent[ci][cj] = {par_i,par_j};
            }
        }
    }
}
int32_t main(){
    FastIO();
    cin >> m >> n;
    int si,sj,di,dj;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin >> grid[i][j];
            if(grid[i][j]=='R'){
                 si=i; sj=j; }
            if(grid[i][j]=='D'){
                 di=i; dj=j; }
        }
    }

    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            parent[i][j] = {-1, -1};

    memset(vs, false, sizeof(vs));

   

    bfs(si,sj);

     if(!vs[di][dj]){
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++) cout << grid[i][j];
            cout << endl;
        }
        return 0;
    }
    
    int ci = di, cj = dj;
while(ci != -1 && cj != -1 && !(ci==si && cj==sj)){
    int par_i = parent[ci][cj].first;
    int par_j = parent[ci][cj].second;

    if(!(ci==di && cj==dj)) 
       grid[ci][cj] = 'X';
    ci = par_i;
    cj = par_j;
}

     for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout << grid[i][j];
        }
        cout << endl;
    }
    return 0;
}