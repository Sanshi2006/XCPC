#include<bits/stdc++.h>


using namespace std;

int main() {


    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    
    int n;
    string s;
    cin>>n>>s;

    long long spe=0;
    long long ans=0;
    for(int i=0;i<s.size();i++){
        if(s[i]=='0'){
            spe+=10;
            ans+=spe;
        }else if(s[i]=='1'){
            spe-=5;
            if(spe<0){
                spe=0;
            }

            ans+=spe;
        }else if(s[i]=='2'){
            long long pre=spe;

            spe-=10;
            if(spe<0){
                spe=0;
            }

            ans+=spe;
            spe=pre;
        }
    }

    cout<<ans<<"\n";
    return 0;
}