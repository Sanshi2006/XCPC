#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

const int mod=1e9;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    
    int n,k;
    cin>>n>>k;
    string s;
    cin>>s;
    for(int i=0;i<n;i++){
        if(s[i]=='o'){
            if(i) s[i-1]='.';
            if(i+1<n) s[i+1]='.';
        }
    }
    int cnt=count(s.begin(),s.end(),'o');
    if(cnt==k){
        replace(s.begin(),s.end(),'?','.');
        cout<<s<<"\n";
        return 0;
    }


    for(int i=0;i<s.size();i++){
        if(s[i]=='?'){
            cnt++;
            i++;
        }
    }
    

    if(cnt==k){
        for(int i=0;i<n;i++){
            if(s[i]=='?'){
                int r=i;
                while(r<n&&s[r]=='?'){
                    r++;
                }
                if((r-i)&1){
                    for(int j=i;j<r;j++){
                        s[j]="o."[(j-i)&1];
                    }
                }
                i=r-1;
            }
        }
    }
    cout<<s<<"\n";
    return 0;
}