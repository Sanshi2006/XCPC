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

map<int,string>mp;
struct tree{
    int weight;
    int id;
    int flag;
    tree*left;
    tree*right;
    tree(int x):weight(x),id(0),flag(0),left(nullptr),right(nullptr){};
};

struct cmp{
    bool operator()(tree*a,tree*b){
        if(a->weight==b->weight) return a->id>b->id;
        else return a->weight>b->weight;
    }
};

void dfs(tree*cur,string tmp){
    if(!cur) return;

    if(mp.find(cur->weight)==mp.end()&&cur->flag==1) mp[cur->weight]=tmp;

    tmp.push_back('0');
    dfs(cur->left,tmp);
    tmp.pop_back();
    tmp.push_back('1');
    dfs(cur->right,tmp);
    tmp.pop_back();
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    cin>>n;
    vector<int>a(n);
    priority_queue<tree*,vector<tree*>,cmp>que;
    int cnt=1;
    for(int i=0;i<n;i++){
        cin>>a[i];
        tree*t=new tree(a[i]);
        t->id=cnt++;
        t->flag=1;
        que.push(t);
    }

    while(que.size()>1){
        auto a=que.top();que.pop();
        auto b=que.top();que.pop();
        tree*t=new tree(a->weight+b->weight);
        t->left=a,t->right=b;
        t->id=cnt++;
        que.push(t);
    }
    auto root=que.top();que.pop();
    string tmp;
    dfs(root,tmp);
    for(int i=0;i<n;i++){
        cout<<mp[a[i]]<<"\n";
    }
    return 0;
}