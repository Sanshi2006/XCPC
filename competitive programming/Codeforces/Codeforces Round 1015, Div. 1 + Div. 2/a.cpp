#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

void solve(){
	int n;
	cin>>n;
	if(!(n%2)){
		cout<<-1<<"\n";
		return;
	}else{
		cout<<n<<" ";
		for(int i=1;i<n;i++){
			cout<<i<<" \n"[i==n-1];
		}
	}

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

