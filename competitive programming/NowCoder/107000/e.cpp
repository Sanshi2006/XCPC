#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n,m;
    cin>>n>>m;
    vector s(n,vector<char>(m));
    int cnt=0;
    for(int i=0;i<n;i++){
    	for(int j=0;j<m;j++){
    		cin>>s[i][j];
    		if(s[i][j]=='0') cnt++;
    	}
    }
    if(cnt&1){
    	cout<<-1<<"\n";
    	return 0;
    }
    vector<vector<int>>ans;
    for(int i=0;i<n;i++){
    	for(int j=0;j<m-1;j++){
    		if(s[i][j]=='0'){
    			ans.push_back({i+1,j+1,i+1,j+2});
    			if(s[i][j+1]=='1') s[i][j+1]='0';
    			else s[i][j+1]='1';
    		}
    	}
    }

    for(int i=0;i<n-1;i++){
    	if(s[i][m-1]=='0'){
    		ans.push_back({i+1,m,i+2,m});
    		if(s[i+1][m-1]=='1') s[i+1][m-1]='0';
    		else s[i+1][m-1]='1';
    	}
    }
    // for(int i=0;i<n;i++){
    // 	for(int j=0;j<m;j++){
    // 		cout<<s[i][j]<<" \n"[j==m-1];
    // 	}
    // }
   	
    cout<<ans.size()<<"\n";
    for(auto&elem:ans){
    	for(auto&ele:elem){
    		cout<<ele<<" ";
    	}
    	cout<<"\n";
    }
    return 0;
}