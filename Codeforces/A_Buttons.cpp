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
        ll x,y;
        if(c&1) x=c/2+1;
        else x=c/2;
        y=c-x;
        x+=a;
        y+=b;
        if(x>y) cout<<"First\n";
        else cout<<"Second\n";       
    }
    return 0;
}