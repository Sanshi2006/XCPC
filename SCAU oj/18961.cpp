#include<iostream>
#include<vector>
#include<string>
#include<queue>
#include<algorithm>
#include<stack>
#include<deque>
#include<cmath>
#include<map>
#include<set>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<pii>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i].first>>a[i].second;
    }
    sort(a.begin(),a.end());
    vector<pii>ans;
    int mx=a.back().second;
    ans.push_back(a.back());
    for(int i=n-2;i>=0;i--){
        if(a[i].second>mx){
            ans.push_back(a[i]);
            mx=a[i].second;
        }
    }
    for(auto it=ans.rbegin();it!=ans.rend();it++){
        cout<<it->first<<" "<<it->second<<"\n";
    }
    return 0;
}

/*

*/