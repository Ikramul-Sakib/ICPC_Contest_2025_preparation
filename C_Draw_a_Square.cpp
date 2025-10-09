#include <iostream>
#include <string>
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
#include <time.h>
#include <math.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <assert.h>
 
using namespace std;
 
int main()
{
    int tc;
    cin>>tc;
    while (tc--)
    {
        int L,R,K,U;
        double A,B,C,D,P,Q;
        cin>>L>>R>>K>>U;
         L = -L;
         K = -K;
         double l = L,r=R,d=K,u=U;
        P = sqrt(pow((l-r),2)+pow((0-0),2));
        B = sqrt(pow((r-0),2)+pow((0-d),2));
        Q = sqrt(pow((0-0),2)+pow((d-u),2));
        D = sqrt(pow((0-l),2)+pow((u-0),2));
        A = sqrt(pow((l-0),2)+pow((0-d),2));
        C = sqrt(pow((r-0),2)+pow((0-u),2));
        if (A==B && B == C && C==D && D == A && P == Q) cout<<"Yes"<<endl;
        else cout<<"No"<<endl;
        
        

    }
    
 
    return 0;
}