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

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    cin>>n;
    vector<int>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }   
    vector<int>b;
    for(int i=0;i<n-1;i++){
        b=a;
        for(int j=0;j<n-1-i;j++){
            if(a[j]>a[j+1]) swap(a[j],a[j+1]);
        }
        for(int i=0;i<n;i++){
            cout<<a[i]<<" \n"[i==n-1];
        }
        if(b==a) break;
    }
    return 0;
}

/*


*/
