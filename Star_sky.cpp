#include<bits/stdc++.h>
using namespace std;
#define INI cin.tie(0)->sync_with_stdio(0);cout.tie(0);
#define int ll
#define readi(a) int a;cin>>a;
#define readi2(a,b) int a,b;cin>>a>>b;
#define readi3(a,b,c) int a,b,c;cin>>a>>b>>c;
#define readi4(a,b,c,d) int a,b,c,d;cin>>a>>b>>c>>d;
#define reads(n) string n;cin>>n;
#define fore(i,a,b) for(int i=a;i<=b;i++)
#define forei(i,a,b) for(int i=a;i>=b;i--)
#define all(v) begin(v),end(v)
#define rall(v) rbegin(v),rend(v)
#define F first
#define S second
#define endl '\n'
typedef long long ll;
typedef unsigned long long ull;
const ll inf=numeric_limits<ll>::max();
const int MAXN=200005;
int pref[12][105][105];
void solve()
{
    readi3(n,q,c);
    fore(i,1,n)
    {
        readi3(x,y,s);
        pref[s][x][y]++;
    }
    fore(p,0,c)
    {
        fore(i, 1,100)
        {
            fore(j,1,100)
            {
                pref[p][i][j]+=pref[p][i-1][j]+pref[p][i][j-1]-pref[p][i-1][j-1];
            }
        }
    }
    while(q--)
        {
            int t, x1, y1, x2, y2;
            cin>>t>>x1>>y1>>x2>>y2;
            int total=0;
            fore(i,0,c)
            {
                int cont=pref[i][x2][y2]-pref[i][x1-1][y2]-pref[i][x2][y1-1]+pref[i][x1-1][y1-1];
                int rep=(i+t)%(c+1);
                total+=cont*rep;
            }
            cout<<total<<endl;
    }
}
main()
{
    INI
    solve();
}
