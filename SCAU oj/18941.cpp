#include<iostream>
#include<vector>
#include<string>
#include<queue>
#include<algorithm>
#include<stack>
#include<deque>
#include<cmath>
#include<map>
#include<set>
#include<list>
#include<bitset>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

string change(string s,int t){
    string res;
    for(int i=0;i<s.size();i++){
        if(s[i]=='['){
            int inx=find(s.begin()+i+1,s.end(),'|')-s.begin();
            int x=stoi(s.substr(i+1,inx-i-1));
            int a=0,b=0,j=i;
            for(j;j<s.size();j++){
                if(s[j]=='[') a++;
                else if(s[j]==']') b++;
                if(a==b) break;
            }
            res+=change(s.substr(inx+1,j-inx-1),x);
            i=j;
        }else res+=s[i];
    }
    string ans;
    while(t--) ans+=res;
    return ans;
}
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    string s;
    cin>>s;
    cout<<change(s,1)<<"\n";
    return 0;

}
/*

*/ 