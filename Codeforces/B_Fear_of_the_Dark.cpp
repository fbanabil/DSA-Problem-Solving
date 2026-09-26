#include<bits/stdc++.h>
using namespace std;
typedef double ll;


ll dis(ll a,ll b,ll c,ll d)
{
    ll p=a-c,q=b-d;
    return sqrt(pow(p,2)+pow(q,2));
}

int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--)
    {
        ll a1,a2,b1,b2,c1,c2;
        cin>>a1>>a2>>b1>>b2>>c1>>c2;
        cout<<setprecision(10)<<fixed;
        ll e=dis(b1,b2,c1,c2);e/=2;
        ll p=max(dis(a1,a2,b1,b2),dis(0,0,b1,b2));
        ll q=max(dis(a1,a2,c1,c2),dis(0,0,c1,c2));
        ll w=max(dis(a1,a2,b1,b2),dis(0,0,c1,c2));
        w=max(w,e);
        ll x=max(dis(a1,a2,c1,c2),dis(0,0,b1,b2));
        x=max(x,e);
        //cout<<p<<" "<<q<<" "<<w<<" "<<x<<" "<<e<<"\n";
        cout<<setprecision(10)<<fixed;
        ll z=min(p,min(q,(min(w,x))));
        cout<<z<<"\n";
    }
    return 0;
}