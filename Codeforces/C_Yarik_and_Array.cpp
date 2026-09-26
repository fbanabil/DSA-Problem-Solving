#include<bits/stdc++.h>
using namespace std;
typedef int ll;


int max(int a, int b) { 
    return (a > b) ? a : b; 
} 
 
int max(int a, int b, int c) { 
    return max(max(a, b), c); 
} 
  


ll maxcross(ll a[],ll l,ll m,ll h)
{
    ll left=0,right=0,leftmax=INT_MIN,rightmax=INT_MIN;
    for(ll i=m;i>=l;i--)
    {
        if(i!=m && (a[i]-a[i+1])%2==0) break;
        left=left+a[i];
        if(left>leftmax) leftmax=left;
    }

    for(ll i=m;i<=h;i++)
    {
        if(i!=m && (a[i]-a[i-1])%2==0) break;
        right=right+a[i];
        if(right>rightmax) rightmax=right;
    }
    ll p=max(leftmax,rightmax,leftmax+rightmax-a[m]);
    return p;
}

ll maxsum(ll a[],ll l,ll h)
{
    if(l>h) return INT_MIN;
    else if(l==h) return a[l];
    else
    {
        ll m=(l+h)/2;
        ll q=max(maxsum(a,l,m-1),maxsum(a,m+1,h),maxcross(a,l,m,h));
        //cout<<q<<"\n";
        return q;
    }
}

void solve()
{
    ll n;
    cin>>n;
    ll a[n];
    for(ll i=0;i<n;i++)
    {
        cin>>a[i];
    }
    cout<<maxsum(a,0,n-1)<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;
    //T=1;
    while(T--) solve();
    return 0;

}