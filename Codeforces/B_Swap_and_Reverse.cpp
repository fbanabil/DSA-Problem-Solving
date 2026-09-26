#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    cin.tie(0);cin.sync_with_stdio(0);
    cout.tie(0);cout.sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--)
    {
        ll n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        if(k%2==0)
        {
            vector<char> v;
            for(ll i=0;i<n;i++) v.push_back(s[i]);
            sort(v.begin(),v.end());
            for(ll i=0;i<n;i++) cout<<v[i];
        }      
        else
        {
            vector<char> v1,v2;
            for(ll i=0;i<n;i++)
            {
                if(i%2==0) v1.push_back(s[i]);
                else v2.push_back(s[i]);
            }
            sort(v1.begin(),v1.end());
            sort(v2.begin(),v2.end());
            ll p=0,q=0;
            for(ll i=0;i<n;i++)
            {
                if(i%2==0) cout<<v1[p],p++;
                else cout<<v2[q],q++;
            }
        } 
        cout<<"\n";
    }
    return 0;
}