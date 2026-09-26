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
        ll a,b,c;
        cin>>a>>b>>c;
        ll p=max(a+b,b+c);
        ll q=max(p,a+c);
        if(q>=10) cout<<"YES\n";
        else cout<<"NO\n";       
    }
    return 0;
}