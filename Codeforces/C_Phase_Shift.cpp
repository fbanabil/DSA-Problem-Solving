#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve()
{
    ll n;
    string s;
    cin>>n>>s;
    map<char,ll> used1,chained;
    map<char,char> mm,parent,child;
    vector<char> v;
    for(ll i='a';i<='z';i++) 
    {
        v.push_back(char(i));
        chained[char(i)]=0;
        mm[char(i)]='1';
        parent[char(i)]='1';
        child[char(i)]='1';
        used1[char(i)]=0;
    }
    for(ll i=0;i<n;i++)
    {
        if(mm[s[i]]!='1') 
        {
            continue;
        }
        if(chained[s[i]])
        {
            for(ll j=0;j<26;j++)
            {
                if(chained[v[j]]==1 && used1[v[j]]==0 && s[i]!=v[j] && child[v[j]]!=s[i])
                {
                    chained[v[j]]=1;
                    chained[s[i]]=1;
                    used1[v[j]]=1;
                    mm[s[i]]=v[j];

                    child[parent[s[i]]]=child[v[j]];
                    parent[child[v[j]]]=parent[s[i]];
                    break;
                }
                else if(chained[v[j]]==0 && used1[v[j]]==0 && s[i]!=v[j])
                {
                    chained[v[j]]=1;
                    chained[s[i]]=1;
                    used1[v[j]]=1;
                    mm[s[i]]=v[j];

                    child[parent[s[i]]]=v[j];
                    parent[v[j]]=parent[s[i]];
                    break;
                }
            }
        }
        else
        {
            for(ll j=0;j<26;j++)
            {
                if(used1[v[j]]==0 && s[i]!=v[j])
                {
                    used1[v[j]]=1;
                    mm[s[i]]=v[j];

                    if(chained[v[j]]==0)
                    {
                        child[s[i]]=v[j];
                        parent[v[j]]=s[i];
                    }
                    else
                    {
                        if(child[v[j]]!=1) child[s[i]]=child[v[j]],parent[child[v[j]]]=s[i];
                        else child[s[i]]=v[j],parent[v[j]]=s[i];
                    }
                    chained[v[j]]=1;
                    chained[s[i]]=1;
                    break;
                }
                
            }
        }
    }
    
    for(ll i=0;i<n;i++)
    {
        if(mm[s[i]]=='1')
        {
            for(ll j=0;j<26;j++)
            {
                if(used1[v[j]]==0 && s[i]!=v[j])
                {
                    mm[s[i]]=v[j];
                    used1[v[j]]=1;
                }
            }
        }
    }
    
    for(ll i=0;i<n;i++) cout<<mm[s[i]];
    cout<<"\n";
    
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}