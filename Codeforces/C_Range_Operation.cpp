#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

pair<ll,ll> maxSubarrayIndices(ll *arr, ll n) 
{
    long long maxSum=LLONG_MIN,currSum=0;
    ll start=0,tempStart=0,end=0;

    for (ll i=0;i<n;i++) 
    {
        currSum+=arr[i];
        if(currSum>maxSum) 
        {
            maxSum=currSum;
            start=tempStart;
            end=i;
        }

        if(currSum<0) 
        {
            currSum=0;
            tempStart=i+1;
        }
    }
    if (maxSum<=0) return {-1, -1};
    return {start,end};
}


void solve()
{
    ll n;
    cin>>n;

    ll a[n],g[n];
    ll ans=0;
    for(ll i=0;i<n;i++)
    {
        cin>>a[i];
        ans+=a[i];
        g[i]=(2*(i+1))-a[i];
    }

    pair<ll,ll> p=maxSubarrayIndices(g,n);
    //cout<<p.first<<" "<<p.second<<"\n";
    if(p.first==-1)
    {
        cout<<ans<<"\n";
        return;
    }
    else
    {

        for(ll i=p.first;i<=p.second;i++)
        {
            a[i]=(p.first+p.second+2);
        }
        ll tempSum=0;
        for(ll i=0;i<n;i++)
        {
            tempSum+=a[i];
        }
        ans=max(ans,tempSum);
    }
    cout<<ans<<'\n';


}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}