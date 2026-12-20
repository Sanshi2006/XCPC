#include<bits/stdc++.h>

using namespace std;
using ll = long long;

bool judge(ll n){
    int x=sqrt(n);
    return 1LL*x*x==n;
}
void solve(){
    int n;
    cin>>n;
    
    ll sum=1LL*(n+1)*n/2;
    if(judge(sum)){
        cout<<-1<<"\n";
        return;
    } 


    vector<int>arr(n);
    iota(arr.begin(),arr.end(),1);

    for(int i=1;i<n;i++){
        if(judge(1LL*i*(i+1)/2)){
            swap(arr[i],arr[i-1]);
        }
    }


    for(const auto&ele:arr){
        cout<<ele<<" \n"[ele==arr.back()];
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;

}