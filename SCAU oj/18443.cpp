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

int main(){
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    int n;
    auto check=[](int x,int y){
        set<int>st;
        int t;
        while(x){
            t=x%10;
            if(t&&st.count(t)) return false;
            st.insert(t);
            x/=10;
        }
        while(y){
            t=y%10;
            if(t&&st.count(t)) return false;
            st.insert(t);
            y/=10;
        }
        return true;
    };
    while(1){
        cin>>n;
        if(!n) break;
        int mx=98765/n;
        for(int i=1;i<=mx;i++){
            if(check(i,i*n)) printf("%05d/%05d=%d\n",i*n,i,n);
        }
        printf("\n");
    }
    return 0;
}
/*

*/ 
