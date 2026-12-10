#include <bits/stdc++.h>

using namespace std;

void solve() {
    int n,m;
    cin>>n>>m;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    while(m--){
        int a,b,c;
        cin>>a>>b>>c;
        vector<int>hash;
        int t=arr[c-1];
        for(int i=a-1;i<b;i++){
            hash.push_back(arr[i]);
        }
        sort(hash.begin(),hash.end());
        int index;
        for(int i=0;i<hash.size();i++){
            if(hash[i]==t){
                index=i;
                break;
            }
        }
        int ans=a+index;
        cout<<ans<<"\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cout.tie(nullptr);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
