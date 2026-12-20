#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

void solve(){
    int x,k;
    cin>>x>>k;
    if(x==1){
        if(k==1) cout<<"NO\n";
        else if(k==2) cout<<"YES\n";
        else if(k>2) cout<<"NO\n";
    }else if(x==2){
        cout<<(k==1?"YES\n":"NO\n");
    }else if(!(x%2)){
        cout<<"NO\n";
    }else if(k>=2){
        cout<<"NO\n";
    }else {
        bool flag=true;
        for(int i=sqrt(x);i>1;i--){
            if(!(x%i)){
                flag=false;
                break;
            }
        }
        cout<<(flag?"YES\n":"NO\n");
    }

}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}

/*


*/