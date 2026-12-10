#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

void solve(){
	int n,m;
	cin>>n>>m;
	vector g(n,vector<int>(m));
	vector<int>p(n);
	bool fg=true;
	for(int i=0;i<n;i++){
		int x;
		for(int j=0;j<m;j++){
			cin>>g[i][j];
			if(!j) x=g[i][j]%n;
			else if(g[i][j]%n!=x) fg=false;
		}
		p[x]=i+1;
	}
	if(fg){
		for(int i=0;i<n;i++){
			cout<<p[i]<<" \n"[i==n-1];
		}
	}else {
		cout<<-1<<"\n";
	}
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
    	solve();
    }
    return 0;
}

/*

*/  
