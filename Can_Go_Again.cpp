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
int n,e;
long long ds[100000];
bool cy;
class Edg{
    public:
        int a,b,c;
    Edg(int a,int b,int c){
        this->a=a;
        this->b=b;
        this->c=c;
    }
};

vector<Edg>v;

int32_t main(){
    FastIO();
    cin>>n>>e;
    cy= false;
    while (e--)
    {
        int a,b,c;
        cin>>a>>b>>c;
        v.push_back (Edg(a,b,c));
    }
    for (int i = 1; i <= n; i++)
    {
       ds[i] = LLONG_MAX;
    }

    int s;
    cin>>s;
    ds[s] = 0;


     for (int i = 1; i <= n - 1; i++){
        for(auto ed: v){
            int a, b, c;
            a = ed.a;
            b = ed.b;
            c = ed.c;
            if(ds[a]!=LLONG_MAX && ds[a]+c <ds[b])
                ds[b] = ds[a] + c;
        }
    }

    for(auto ed: v){
        int a, b, c;
         a = ed.a;
         b = ed.b;
         c = ed.c;
        if(ds[a]!=LLONG_MAX && ds[a]+c <ds[b]){
        cy = true;
        break;
        }
    }


    if (cy==true)
    {
        cout << "Negative Cycle Detected" << endl;
        return 0;
    }
    int t;
    cin>>t;
    while (t--)
    {
        int d;
        cin>>d;
        if (ds[d]==LLONG_MAX)
                cout<<"Not Possible"<<endl;
        else cout<<ds[d]<<endl;
    }
    
    
    
return 0;
}