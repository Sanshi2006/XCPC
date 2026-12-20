#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin>>n>>m;
    vector<int>a(n+1),b(n+1),c(n+1);
    iota(a.begin(),a.end(),0);
    iota(b.begin(),b.end(),0);
    iota(c.begin(),c.end(),0);
    //a表示鸽子i对应巢穴的索引为a[i] b表示索引i对应的巢穴为b[i] c表示巢穴标签i对应的巢穴索引为c[i]
    while(m--){
        int o;
        cin>>o;
        if(o==1){
            int f,t;
            cin>>f>>t;  
            a[f]=c[t];
        }else if(o==2){
            int x,y;
            cin>>x>>y;
            swap(c[x],c[y]); 
            swap(b[c[x]],b[c[y]]);
        }else{
            int t;
            cin>>t;
            cout<<b[a[t]]<<"\n";
        }
    }
    return 0;
}