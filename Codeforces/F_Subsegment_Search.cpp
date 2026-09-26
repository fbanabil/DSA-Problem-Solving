#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void constructLps(vector<ll> &pat, vector<ll> &lps) {

    ll len = 0;
    lps[0] = 0;

    ll i = 1;
    while (i < pat.size()) {

        if (pat[i] == pat[len]) {
            len++;
            lps[i] = len;
            i++;
        }
        else {
            if (len != 0) {

                len = lps[len - 1];
            }
            else {

                lps[i] = 0;
                i++;
            }
        }
    }
}

vector<ll> search(vector<ll> &pat, vector<ll> &txt) {
    vector<ll> res;
    if (pat.empty() || txt.empty()) {
        return res;
    }
    
    ll n = txt.size();
    ll m = pat.size();
    vector<ll> lps(m);

    constructLps(pat, lps);

    ll i = 0;
    ll j = 0;

    while (i < n) {

        if (txt[i] == pat[j]) {
            i++;
            j++;

            if (j == m) {
                res.push_back(i - j);

                j = lps[j - 1];
            }
        }

        else {

            if (j != 0)
                j = lps[j - 1];
            else
                i++;
        }
    }
    return res;
}




int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    ll n,k;
    cin>>n>>k;
    vector<ll> a(n),b(k);
    vector<ll> actual,pat;


    ll x=0;
    for(ll i=0;i<n;i++)
    {
        cin>>a[i];
        if(i>0)
        {
            actual.push_back(a[i]-a[i-1]);
        }
    }
    
    for(ll i=0;i<k;i++)
    {
        cin>>b[i];
        if(i>0)
        {
            pat.push_back(b[i]-b[i-1]);
        }
    }

    if(k>n)
    {
        cout<<0<<"\n";
        return 0;
    }

    if(k==1)
    {
        cout<<n<<"\n";
        return 0;
    }
    

    //for(auto i:actual) cout<<i<<"\n";

    
    vector<ll> ans=search(pat,actual);

    cout<<ans.size()<<"\n";

    return 0;
}
