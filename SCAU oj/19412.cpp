#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<int>g(n);
    for(int i=0;i<n;i++) cin>>g[i];
    sort(g.begin(),g.end());
    do{
        for(int i=0;i<n;i++) cout<<g[i]<<" \n"[i==n-1];
    }while(next_permutation(g.begin(),g.end()));
    return 0;
}
/*

*/ 