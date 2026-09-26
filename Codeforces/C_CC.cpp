#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


map<ll,pair<ll,ll>> m;
set<ll> s;


void balance(ll q)
{
    
}





template<typename T>
typename set<T>::reverse_iterator rlower_bound(set<T>& s, const T x) {
   if(s.empty()) return s.rend();
   auto it = s.upper_bound(x);
   return make_reverse_iterator(it);
}

template<typename T>
typename set<T>::reverse_iterator rupper_bound(set<T>& s, const T x) {
   if(s.empty()) return s.rend();
   auto it = s.lower_bound(x);
   return make_reverse_iterator(it);
}

int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    
    
    ll n;
    cin>>n;

    s.insert(1);
    s.insert(100000000000000000);
    m[1].first=0;
    m[1].second=100000000000000000;
    m[100000000000000000].first=0;
    m[100000000000000000].second=100000000000000000;

    while(n--)
    {
        char c;
        ll p,q;

        cin>>c>>p>>q;

        ll qq= *s.lower_bound(q);
        auto b = std::lower_bound(s.rbegin(), s.rend(), q, std::greater<int>());
        ll pp=*b;

        cout<<qq<<" "<<pp<<"\n";

        if(c=='|')
        {
            m[q].first+=p;
            s.insert(q);


        }
       

    }
    
    
    return 0;
}