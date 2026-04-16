#include<bits/stdc++.h>
using namespace std;
#define INI cin.tie(0)->sync_with_stdio(0);cout.tie(0);
#define endl '\n'
#define int ll
#define readi(a) int a;cin>>a;
#define readi2(a,b) int a,b;cin>>a>>b;
#define readi3(a,b,c) int a,b,c;cin>>a>>b>>c;
#define readi4(a,b,c,d) int a,b,c,d;cin>>a>>b>>c>>d;
#define reads(n) string n;cin>>n;
#define ii pair<int,int>
#define iii pair<int,ii>
#define fore(i,a,b) for(int i=a;i<=b;i++)
#define forei(i,a,b) for(int i=a;i>=b;i--)
#define all(v) begin(v),end(v)
#define rall(v) rbegin(v),rend(v)
#define F first
#define S second
#define aureo (1+sqrt(5))/2
#define fibo(n) (pow(aureo,n)-pow(1-aureo,n))/(sqrt(5))
typedef long long ll;
typedef unsigned long long ull;
const ll inf=numeric_limits<ll>::max();
const int MAXN=200005;
void solve()
{
    reads(s);
    int tam=s.size();
    vector<int> pref(tam+1,0);
    fore(i,2,tam)
    {
        pref[i]=pref[i-1];
           if(s[i-2]==s[i-1])
                pref[i]++;
    }
    readi(m);
    while(m--)
    {
        readi2(l,r);
        cout<<pref[r]-pref[l]<<endl;
    }
}
main()
{
    INI solve();
}
