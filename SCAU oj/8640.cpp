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

void shell(vector<int>&a){
    int d=n>>1;
    vector<int>b(n);
    while(d){
        b=a;
        for(int i=n-1;i>=d;i--){
            int t=i;
            while(t>=d){
                if(a[t]<a[t-d]){
                    swap(a[t],a[t-d]);
                }
                t-=d;
            }
        }
        if(a==b) break;
        for(int i=0;i<n;i++){
            cout<<a[i]<<" \n"[i==n-1];
        }
        d>>=1;
        if(!d) d++;
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin>>n;
    vector<int>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    shell(a);
    return 0;
}
/*



*/