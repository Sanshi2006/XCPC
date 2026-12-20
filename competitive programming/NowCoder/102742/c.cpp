#include<bits/stdc++.h>

using namespace std;
using ll = long long;
using ull=unsigned long long;


int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int n;
    cin>>n;
    vector<string>s(n);
    for(int i=0;i<n;i++){
        cin>>s[i];
    }

    vector<pair<string,int>>hash;
    int sum=1;
    string pre=s[0];
    for(int i=1;i<n;i++){
        if(s[i]==pre){
            sum++;
        }else{
            hash.push_back({pre,sum});
            pre=s[i];
            sum=1;
        }
    }
    hash.push_back({pre,sum});
    // for(const auto&ele:hash){
    //     cout<<ele.first<<" "<<ele.second<<"\n";
    // }

    int ans=0;

    for(int i=0;i<hash.size();i++){
        ans=max(ans,hash[i].second);
        if(i+1<hash.size()&&hash[i+1].second==1&&i+2<hash.size()&&hash[i+2].first==hash[i].first){
            ans=max(ans,hash[i].second+hash[i+2].second);
        }
    }
    cout<<ans<<"\n";
    return 0;

}   
