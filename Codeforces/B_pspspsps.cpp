#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    //ll *a=new ll[n];
    string s;
    cin>>s;

    ll f=0,cn1=0,cn0=0,lasts=-1,firstp=-1,ff=0;
    for(ll i=0;i<n;i++)
    {
        if(s[i]=='p') f=1;
        if(s[i]=='s' && f==1) 
        {
            cout<<"NO\n";
            return;
            
        }
        if(s[i]=='p') cn0++;
        if(s[i]=='s') cn1++;
    }

    if(cn0==0 || cn1==0) 
    {
        cout<<"YES\n";
        return;
    }
    else
    {
        
        for(ll i=0;i<n;i++)
        {
           if(s[i]=='s')
           {
            for(ll j=i;j<n;j++)
            {
                if(s[j]=='p')
                {
                    ll l1=j+1;
                    ll l2=(n-i);
                    //cout<<l1<<" "<<l2<<"\n";
                    ll com=min(l1,l2);
                    if(com>(j-i+1)) 
                    {
                        cout<<"NO\n";
                        return;
                    }
                }
            }
           }
        }
    }
    cout<<"YES\n";

    //delete[] a;
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}