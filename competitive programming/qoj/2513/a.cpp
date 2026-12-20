#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

struct dat{
	string nam,now;
	char c;
	int tii;
};
void solve(){
	int tot=0;
	int ttt;
	cin>>ttt;
	vector<dat>g(ttt);
	for(int i=0;i<ttt;i++){
		cin>>g[i].nam>>g[i].c>>g[i].tii>>g[i].now;
	}
	sort(g.begin(),g.end(),[](const dat&x,const dat&y){
		if(x.nam==y.nam) return x.tii<y.tii;
		else return x.nam<y.nam;
	});
	string pre="-1";
	int cntt=0;
	for(int i=0;i<ttt;i++){
		if(g[i].nam!=pre){
			cntt++;
			pre=g[i].nam;
		}
	}
	pre="-1";
	vector<vector<int>>vis(cntt,vector<int>(26,0));
	vector<vector<int>>ac(cntt,vector<int>(26,0));
	vector<vector<int>>un(cntt,vector<int>(26,0));
	vector<int>tim(cntt,0); 
	vector<int>ti(cntt,0);
	vector<string>name(cntt); 
	for(int i=0;i<ttt;i++){
		string a=g[i].nam,b=g[i].now;
		char c=g[i].c;
		int inx;
		int t=g[i].tii;
		if(a!=pre){
			name[tot++]=a;
			pre=a;
		}
		inx=tot-1;
		if(vis[inx][c-'A']) continue;
		if(b=="Accepted"){
			if(ac[inx][c-'A']<0){
				ac[inx][c-'A']=0-ac[inx][c-'A'];
			}
			ac[inx][c-'A']+=t;
			vis[inx][c-'A']=1; 
			tim[inx]+=ac[inx][c-'A'];
			ti[inx]++;
		}else if(b=="Rejected"){
			ac[inx][c-'A']-=20;
		}else{
			un[inx][c-'A']=un[inx][c-'A']==0?t:min(un[inx][c-'A'],t);
		}
	}
	vector<int>h(tot);
	for(int i=0;i<tot;i++) h[i]=i;
	sort(h.begin(),h.end(),[&](const int&x,const int&y){
		if(ti[x]==ti[y]) return tim[x]<tim[y];
		else return ti[x]>ti[y];
	});
	vector<string>ans;
	ans.push_back(name[h[0]]);
	int mx=ti[h[0]],mn=tim[h[0]];
//    cout<<name[h[0]]<<" "<<mx<<" "<<mn<<"\n";
	for(int i=1;i<tot;i++){
		int cnt=ti[h[i]];
		int tt=tim[h[i]];
		for(int j=0;j<26;j++){
			if(un[h[i]][j]){
				cnt++;
				tt+=un[h[i]][j]+abs(ac[h[i]][j]);
			}
		}
//        cout<<name[h[i]]<<" "<<cnt<<" "<<tt<<"\n";
		if(cnt>mx||(cnt==mx&&tt<=mn)) ans.push_back(name[h[i]]);
	} 
	sort(ans.begin(),ans.end());
//	cout<<ans.size()<<"\n";
	for(auto c:ans) cout<<c<<" ";
	cout<<"\n";
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int T=1;
	cin>>T;
	while(T--){
		solve();
	} 
	return 0;
} 
