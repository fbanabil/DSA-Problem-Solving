#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll max(ll a, ll b) {
    return (a > b) ? a : b;
}
ll max(ll a, ll b, ll c) {
    return max(max(a, b), c);
}  
ll maxCrossingSum(ll arr[], ll l, ll m, ll h) 
{
    ll sum = 0;
    ll left_sum = INT_MIN;
    for (ll i = m; i >= l; i--) 
    {
        sum = sum + arr[i];
        if (sum > left_sum) left_sum = sum;
    } 
    sum = 0;
    ll right_sum = INT_MIN;
    for (ll i = m; i <= h; i++) 
    {
        sum = sum + arr[i];   
        if (sum > right_sum) right_sum = sum;
    }
    return max(left_sum + right_sum - arr[m], left_sum, right_sum);
}
ll maxSubArraySum(ll arr[], ll l, ll h) {

    if (l > h)
        return INT_MIN;

    if (l == h)
        return arr[l];
  
    ll m = (l + h) / 2; 
    return max(maxSubArraySum(arr, l, m - 1),maxSubArraySum(arr, m + 1, h),maxCrossingSum(arr, l, m, h));
}
 

int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    ll T;
    cin>>T;
    while(T--)
    {
        ll n;
        cin>>n;
        ll q=0,x;
        ll a[n-1],b[n-1],r=0,t=0;
        for(ll i=0;i<n;i++) {
            cin>>x;
            q+=x;
            if(i!=0) a[r]=x,r++;
            if(i!=n-1) b[t]=x,t++;
        }
        ll y,z; 
        y=maxSubArraySum(a,0,n-2);
        z=maxSubArraySum(b,0,n-2);
        ll max1=max(y,z);
        if(q>max1) cout<<"YES\n";
        else cout<<"NO\n";
    }
    return 0;
}