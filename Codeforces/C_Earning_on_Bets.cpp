#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];


    ll l=1,h=1e09,mid;

    while(l<=h)
    {
        ll mid=(l+h)/2;
        ll sum=0;
        vector<ll> ans;
        for(ll i=0;i<n;i++)
        {
            if(i==n-1)
            {
                if(a[i]*(mid-sum)>mid)
                {
                    for(auto j:ans) cout<<j<<" ";
                    cout<<mid-sum<<"\n";
                    return;
                }
            }

            if(sum>mid) break;
            ll p=mid/a[i];
            //if(mid%a[i]!=0) p++;
            p++;
            ans.push_back(p);
            sum+=p;
        }
        l=mid+1;
    }
    cout<<"-1\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}