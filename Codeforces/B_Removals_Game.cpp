#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n],b[n];
    for(ll i=0;i<n;i++)
    {
        cin>>a[i];
    }
    for(ll i=0;i<n;i++)
    {
        cin>>b[i];
    }

    
    
    ll la=0,ha=n-1,lb=0,hb=n-1;

    for(ll i=0;i<n-1;i++)
    {
        if((a[la]!=b[lb] && a[la]!=b[hb] )|| (a[ha]!=b[hb] && a[ha]!=b[lb])) 
        {
            cout<<"Alice\n";
            return;
        }

        if(a[la]==b[lb]) 
        {
            la++;
            lb++;
        }
        else if(a[la]==b[hb])
        {
            la++;
            hb--;
        }
        else if(a[ha]==b[lb])
        {
            lb++;
            ha--;
        }
        else if(a[ha]==b[hb])
        {
            ha--;hb--;
        }
    }
    //cout<<a[la]<<" "<<b[lb]<<"\n";
    cout<<"Bob\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}