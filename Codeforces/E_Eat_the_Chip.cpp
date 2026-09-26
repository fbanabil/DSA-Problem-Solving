#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll x,y,a,b,c,d;
    cin>>x>>y>>a>>b>>c>>d;
    if(a>=c)
    {
        cout<<"Draw\n";
        return;
    }
    ll q=a-c-1;
    if(q%2==0) 
    {
        ll need=(c-a)/2;
        ll can=(c-a+1)/2;
        if(d+need<=y && b+can<d+need)
        {
            cout<<"Draw\n";
            return;
        }
        if(d-need>=1 && b-can>d-need)
        {
            cout<<"Draw\n";
            return;
        }

        if(d+need>=y && b+can<y)
        {
            cout<<"Draw\n";
            return;
        }
        if(d-need<=1 && b-can>1)
        {
            cout<<"Draw\n";
            return;
        }

        cout<<"Alice\n";
    }
    else
    {
        ll need=(c-a)/2;
        ll can=(c-a+1)/2;
        if(b+need<=y && d+can<b+need)
        {
            cout<<"Draw\n";
            return;
        }
        if(b-need>=1 && d-can>b-need)
        {
            cout<<"Draw\n";
            return;
        }
        if(b+need>=y && d+can<y)
        {
            cout<<"Draw\n";
            return;
        }
        if(b-need<=1 && d-can>1)
        {
            cout<<"Draw\n";
            return;
        }
        cout<<"Bob\n";
    }

}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}