#include<bits/stdc++.h>

using namespace std;
using ll = long long;



void solve(){
    char c;
    cin>>c;
    if(c=='U'||c=='D'){
        cout<<"R\n";
    }else {
        cout<<"U\n";
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

        
    
    int t=1;
    // cin>>t;
    while(t--){
        solve();
    }
    return 0;

}
