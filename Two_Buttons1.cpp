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
typedef long long ll;
typedef unsigned long long ull;
const ll inf=numeric_limits<ll>::max();
const int MAXN=20001;
void solve()
{
        readi2(n,m)
        vector<int>dist(MAXN+1,-1);
        queue<int>q;
        q.push(n);
        dist[n]=0;
        while (!q.empty())
        {
            int actual=q.front();
            q.pop();
            if (actual==m)
            {
                cout<<dist[actual]<<endl;
                return;
            }
            int rojo=actual*2;
            if (rojo<=MAXN && dist[rojo]==-1)
            {
                dist[rojo]=dist[actual]+1;
                q.push(rojo);
            }
            int azul=actual-1;
            if (azul>0 && dist[azul]==-1)
            {
                dist[azul]=dist[actual]+1;
                q.push(azul);
            }
        }
}
main()
{
    INI solve();
}
