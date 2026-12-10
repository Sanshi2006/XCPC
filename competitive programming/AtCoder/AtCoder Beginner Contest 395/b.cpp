#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector s(n+1,vector<char>(n+1));
    for(int i=1;i<=n;i++){
        int j=n+1-i;
        if(i<=j){
            char c=i%2!=0?'#':'.';
            for(int t=i;t<=j;t++){
                for(int k=i;k<=j;k++){
                    s[t][k]=c;
                }
            }
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cout<<s[i][j];
        }
        cout<<"\n";
    }
    return 0;
}