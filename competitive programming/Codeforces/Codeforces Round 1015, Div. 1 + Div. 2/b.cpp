#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

void solve(){
	int n;
	cin>>n;
	vector<ll>a(n);
	for(int i=0;i<n;i++){
		cin>>a[i];
	}
	sort(a.begin(),a.end());
	ll g=0;
	for(int i=1;i<n;i++){
		if(a[i]%a[0]==0){
			g=__gcd(g,a[i]);
		}
	}
	cout<<(g==a[0]?"Yes\n":"No\n");
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
    int t;
    cin>>t;
    while(t--){
    	solve();
    }
    return 0;
}

//1 6 10 15 yes