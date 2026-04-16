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
int padre[MAXN];
int buscar(int v)
{
    return (v==padre[v])?v:(padre[v]=buscar(padre[v]));
}
bool unir(int a,int b)
{
    a=buscar(a);
    b=buscar(b);
    if (a!=b)
    {
        padre[b]=a;
        return true;
    }
    return false;
}
void solve()
{
    int m,n;
    while (cin>>m>>n && (m!=0 || n!=0))
    {
        vector<pair<int, pair<int, int>>>nodos(n);
        int total=0;
        fore(i,0,n-1)
        {
            int u,v,costo;
            cin>>u>>v>>costo;
            nodos[i]={costo,{u,v}};
            total+=costo;
        }
        sort(all(nodos));
        fore(i,0,m-1)
            padre[i]=i;
        int costo=0;
        int nodo1=0;
        fore(i,0,n-1)
        {
            int cost=nodos[i].F;
            int u=nodos[i].S.F;
            int v=nodos[i].S.S;
            if (unir(u,v))
            {
                costo+=cost,nodo1++;
                if (nodo1==m-1) break;
            }
        }
        cout<<total-costo<<endl;
    }
}
main()
{
    INI solve();
}
