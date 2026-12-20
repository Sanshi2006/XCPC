#include<bits/stdc++.h>

using namespace std;
using ll = long long;



void solve(){
    int n;
    cin>>n;
    int flag=0;
    for(int i=1;i<=n;i++){
        if(flag==0){
            cout<<1<<" \n"[i==n];
            flag++;
        }else if(flag==1){
            cout<<2<<" \n"[i==n];
            flag=0;
        }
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
