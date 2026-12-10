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

struct tree{
    char val;
    tree*left,*right;
    tree(char x):val(x),left(nullptr),right(nullptr){};
};
int inx=0;
tree*construct(string&s){
    if(inx>=s.size()) return nullptr;
    char c=s[inx++];
    if(c=='#') return nullptr;
    tree*cur=new tree(c);
    cur->left=construct(s);
    cur->right=construct(s);
    return cur;
}
int main(){
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    string s;
    int k;
    cin>>s>>k;
    tree*root=construct(s);
    int cnt=1;
    queue<tree*>que;
    que.push(root);
    while(!que.empty()&&cnt<k){
        int size=que.size();
        for(int i=0;i<size;i++){
            auto cur=que.front();
            que.pop();
            if(cur->left) que.push(cur->left);
            if(cur->right) que.push(cur->right);
        }
        cnt++;
    }
    int ans=0;
    while(!que.empty()){
        auto cur=que.front();
        que.pop();
        if(!cur->left&&!cur->right) ans++;
    }
    cout<<ans<<"\n";
    return 0;
}
/*

*/ 