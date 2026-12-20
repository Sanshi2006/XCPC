#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;

int arr[101];
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<int>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
        for(int j=0;j<a[i];j++){
            arr[j]++;
        }
    }
    int ans=1e9;
    int cnt=0;
    int t;
    cin>>t;
    while(t--){
        int x;
        cin>>x;
        for(int i=0;i<n;i++){
            if(a[i]>x){
                ans=min(cnt+arr[a[i]],ans);
                cnt++;
            }
        }
        if(ans==1e9) ans=0;
        cout<<ans<<"\n";
    }
    return 0;
}
/*



*/