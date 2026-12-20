#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using ui=unsigned __int128;
using us=unsigned;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
    int ans=-1;
    int n;
    cin>>n;
    vector<int>a(n);
    unordered_map<int,int>ump;
    for(int i=0;i<n;i++){
        cin>>a[i];
        ump[a[i]]++;
    }
    for(int i=0;i<n;i++){
        if(ump[a[i]]==1){
            if(ans==-1){
                ans=i+1;
            }else{
                if(a[i]>a[ans-1]){
                    ans=i+1;
                }
            }
        }
    }
    cout<<ans<<"\n";
    return 0;
}
