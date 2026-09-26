#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

set<string> ss={"BG","BR","BY","RY","GR","GY"};
map<string,vector<ll>> m;
bool check1(ll l,ll h,string s1)
{
    ll low=0,high=m[s1].size()-1,mid;
if(m[s1].size()==0) return false;
    while(low<=high)
    {
        ll mid=(low+high)/2;
        if(m[s1][mid]>=l && m[s1][mid]<=h) return true;
        else if(m[s1][mid]<l) low=mid+1;
        else high=mid-1;
    }
    return false;

}

ll check2(ll l,ll h,string s1)
{
    ll low=0,high=m[s1].size()-1,mid;
    ll r=-1;
    if(m[s1].size()==0) return r;
    while(low<=high)
    {
        ll mid=(low+high)/2;

        if(m[s1][mid]>=l && m[s1][mid]<=h) 
        {
            r=m[s1][mid];
            low=mid+1;
        }
        else if(m[s1][mid]<l) low=mid+1;
        else high=mid-1;
    }
    return r;
}

ll check3(ll l,ll h,string s1)
{
    ll low=0,high=m[s1].size()-1,mid;
    ll r=-1;
    if(m[s1].size()==0) return r;
    while(low<=high)
    {
        ll mid=(low+high)/2;

        if(m[s1][mid]>=l && m[s1][mid]<=h) 
        {
            r=m[s1][mid];
            high=mid-1;
        }
        else if(m[s1][mid]>h) high=mid-1;
        else low=mid+1;
    }
    return r;
}


void solve()
{
    ll n,k;
    cin>>n>>k;
    string s[n+1];
    
    for(ll i=1;i<=n;i++) 
    {
        cin>>s[i];
        m[s[i]].push_back(i);
    }
    

    while(k--)
    {
        ll x,y;
        cin>>x>>y;
        if(x>y) swap(x,y);
        if(s[x][0]==s[y][0] || s[x][0]==s[y][1] || s[x][1]==s[y][0] || s[x][1]==s[y][1]) 
        {
            cout<<abs(x-y)<<"\n";
            continue;
        }


        set<string> sss=ss;
        //for(auto i:sss) cout<<i<<" ";
        sss.erase(s[x]);
        sss.erase(s[y]);
        //for(auto i:sss) cout<<i<<"\n";
        ll ans=20000005;
        ll q,r;
        for(auto i:sss) 
        {
            bool p=check1(x+1,y-1,i);
            if(p)
            {
                cout<<(abs(x-y))<<"\n";
                goto label1;
            }
            else
            {
                q=check2(0,x-1,i);
                //if(i=="BR")cout<<q<<"\n";
                if(q!=-1) ans=min(ans,(abs(x-q)+abs(y-q)));
                r=check3(y+1,n,i);
                //if(i=="BR")cout<<r<<"\n";
                if(r!=-1) ans=min(ans,(abs(r-x)+abs(r-y)));
                //cout<<ans<<"\n";
            }
        }

        if(ans!=20000005) cout<<ans<<"\n";
        else cout<<-1<<"\n";
        label1:;
    }

    for(auto i:ss) m[i].clear();

}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}