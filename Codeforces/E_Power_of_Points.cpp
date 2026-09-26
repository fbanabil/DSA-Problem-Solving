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
        ll n;cin>>n;
        ll a[n+1],b[n+1],q=0;
        a[0]=0;
        map<ll,ll> fr,ffr,frr,sum1,sum2;
        for(ll i=1;i<=n;i++)
        {
            cin>>a[i];fr[a[i]]++;
            if(a[i]>q) q=a[i];
            b[i]=a[i];
        }
        sort(a,a+n+1);
        
        ll x=0,tot=0,j=n,y=0;
        for(ll i=1;i<=n;i++)
        {   
            if(a[i]==a[i-1]){continue;}
            if(i==1) {sum1[a[i]]=fr[a[i]];x=fr[a[i]];}
            else
            {
                x+=fr[a[i]];
                sum1[a[i]]=x;
            }
        }

        for(ll i=n;i>=1;i--)
        {
            if(a[i]==a[i+1]) continue;
            if(i==n){sum2[a[i]]=fr[a[i]];x=fr[a[i]];}
            else
            {
                x+=fr[a[i]];
                sum2[a[i]]=x;
            }
        }
        x=0,j=n;
        for(ll i=1;i<=n;i++)
        {
            ffr[a[i]]=sum1[a[i]]+(a[i]-a[i-1]-1)*sum1[a[i-1]]+ffr[a[i-1]];
            frr[a[j]]=sum2[a[j]]+(a[j+1]-a[j]-1)*sum2[a[j+1]]+frr[a[j+1]];
            j--;
        }
        //for(auto i:frr) cout<<i.first<<" "<<i.second<<"\n";
        for(ll ii=1;ii<n+1;ii++) cout<<frr[b[ii]]+ffr[b[ii]]-fr[b[ii]]<<" ";
        cout<<"\n";

    }
    return 0;
}