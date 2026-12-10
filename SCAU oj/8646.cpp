#include<iostream>
#include<algorithm>
#include<vector>
#include<queue>
#include<stack>
#include<deque>
#include<map>
#include<set>
#include<string>
#include<cmath>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;

int n;
int mx=0;

void radixsort(vector<string>&a){

    vector<int>t(n);
    int inx=mx-1;
    for(int i=0;i<mx;i++,inx--){
        for(int j=0;j<n;j++){
            t[j]=a[j][inx]-'0';
        }
        for(int j=0;j<n;j++){
            int x=j;
            while(x&&t[x]<t[x-1]){
                swap(a[x],a[x- 1]);
                swap(t[x],t[x-1]);
                x--;
            }
        }
        for(int j=0;j<n;j++){
            cout<<a[j]<<" \n"[j==n-1];
        }
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
    
    cin>>n;
    vector<string>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
        mx=max(mx,(int)a[i].size());
    }
    radixsort(a);
    return 0;
}
/*



*/