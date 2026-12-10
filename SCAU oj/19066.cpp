#include<iostream>
#include<vector>
#include<stack>
#include<set>
#include<map>
#include<list>
#include<queue>
#include<deque>
#include<cmath>
#include<algorithm>
#include<string>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
    string s;
    cin>>s;
    int t;
    cin>>t;
    int n=s.size();
    set<string>st;
    for(int i=0;i<n;i++){
        for(int j=i;j<n;j++){
            string tmp=s.substr(i,j-i+1);
            if(!st.count(tmp)){
                st.insert(tmp);
                if((int)st.size()>t){
                    st.erase(*st.rbegin());
                }
            }
        }
    }
    cout<<*st.rbegin()<<"\n";
    return 0;
}