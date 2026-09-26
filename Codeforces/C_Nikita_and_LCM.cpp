#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// struct hash_pair {
//     template <class T1, class T2>
//     size_t operator()(const pair<T1, T2>& p) const
//     {
//         auto hash1 = hash<T1>{}(p.first);
//         auto hash2 = hash<T2>{}(p.second);
//         if (hash1 != hash2) {
//             return hash1 ^ hash2;              
//         } 
//         return hash1;
//     }
// };

// unordered_map<pair<ll,ll>,ll,hash_pair> m;
// map<ll,ll> p;
// ll ans=0;
// unordered_map<pair<ll,ll>,ll,hash_pair> c;


long long gcd(long long int a, long long int b) 
{ 
  if (b == 0) return a;
  if(a==0)  return b;
  return gcd(b, a % b); 
} 
    
ll lcm(ll a, ll b) 
{   
    if(a==0) return b;
    if(b==0) return a;
    return (a / gcd(a, b)) * b; 
} 


// void sarera(ll x,ll y,ll n,ll *a)
// {
//     if(x+1>n) return;
//     ll q=lcm(y,a[x+1]);

//     m[{x+1,q}]=max(m[{x,y}]+1,m[{x,y}]);
//     m[{x+1,y}]=max(m[{x,y}],m[{x+1,y}]);
//     if(p[y]!=1 && m[{x+1,y}]>ans) ans=m[{x+1,y}];
//     if(p[q]!=1 && m[{x+1,q}]>ans) ans=m[{x+1,q}];

//     sarera(x+1,q,n,a);
//     sarera(x+1,y,n,a);
//     return;

// }


void solve()
{
    ll n;
    cin>>n;
    ll a[n];
    ll ans=0;
    map<ll,ll> p;
    ll lp=0,mx=0;
    
    for(ll i=0;i<n;i++) {cin>>a[i];p[a[i]]=1;mx=max(a[i],mx);}
    for(ll i=0;i<n;i++)  if(mx%a[i]!=0) lp=1;

    if(lp==1)
    {
        cout<<n<<"\n";
        return;
    }

    vector<ll> v;
    for(ll i=2;i<=sqrt(mx);i++)
    {
        if(mx%i==0)
        {
            v.push_back(i);
            v.push_back(mx/i);
        }
    }

    v.push_back(1);
    sort(v.begin(),v.end(),greater<ll>());
    //for(auto i:v) cout<<i<<"\n";
    ans=0;
    for(ll i=0;i<v.size();i++)
    {
        ll length=0,lc=0;
        //cout<<v[i]<<" : \n";
        for(ll j=0;j<n;j++)
        {
            ll pp=lcm(a[j],lc);
            if(v[i]%a[j]==0)
            {   
                //cout<<a[j]<<" ";
                lc=pp;
                length++;
            }
        }
        if(length>ans && p[lc]==0 && lc==v[i]) 
        {
            ans=length;
        }
        //cout<<"\n";
    }
    cout<<ans<<"\n";
    
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}