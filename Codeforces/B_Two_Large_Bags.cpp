#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
map<ll,ll> cnt,checked;

bool pos(ll n,ll need)
{
    if(n<=0) return false;
    if(cnt[n]>=need)
    {
        cnt[n]-=need;
        return true;
    }

    checked[n]=1;
    ll arolagbe=need-cnt[n];
    return pos(n-1,arolagbe+2);
}


void solve()
{
    ll n;
    cin>>n;

    ll *a=new ll[n];
    for(ll i=0;i<n;i++) 
    {
        cin>>a[i];
        cnt[a[i]]++;
        checked[a[i]]=0;
    }

    sort(a,a+n);

    for(ll i=n-1;i>=0;i--)
    {
        if(cnt[a[i]]%2==0 ) continue;
        if(checked[a[i]]==0 && cnt[a[i]]!=0)
        {
            if(!pos(a[i]-1,3))
            {
                cout<<"No\n";
                cnt.clear();
                return;
            }
        }
        checked[a[i]]=1;
    }

    cout<<"Yes\n";
    cnt.clear();
    delete[] a;
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}