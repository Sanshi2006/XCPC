#include<bits/stdc++.h>

using namespace std;


int main(){

	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int n,k;
	cin>>n>>k;
	if(n==1||k>n*(n-1)/2){
		cout<<"No\n";
		return 0;
	}
	vector<pair<int, int>> pos(n);
	for(int i=0;i<n;i++){
		cin>>pos[i].first>>pos[i].second;
	}

	sort(pos.begin(),pos.end());
	deque<int>dq;
	priority_queue<double>pq;
	for(int i=0;i<n;i++){
		if(pos[i].second==1){
			dq.push_back(pos[i].first);
		}else{
			if(!dq.empty()){
				for(auto ele=dq.rbegin();ele!=dq.rend();++ele){
					double d=(double)(pos[i].first-*ele)/2.0;

					pq.push(d);
					if((long long)pq.size()>k){
						pq.pop();
					}
				}
			}
		}
	}

	if(k>pq.size()){
		cout<<"No\n";
	}else{
		printf("Yes\n%.6f",pq.top());
	}
	return 0;
}