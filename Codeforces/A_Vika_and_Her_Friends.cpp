#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--)
    {
        ll a,b,c,f=0,d,e;
        cin>>a>>b>>c;
        cin>>d>>e;
        ll p,q;
        for(ll i=0;i<c;i++)
        {
            cin>>p>>q;
            if((abs(d-p)+abs(e-q))%2==0) f=1;
        }
        if(f) cout<<"NO\n";
        else cout<<"YES\n";
    }
    return 0;
}