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

int depth=0;
int cnt=0;
struct tree{
    int val;
    tree*left;
    tree*right;
    tree(int x):val(x),left(nullptr),right(nullptr){};
};

void construct(vector<int>&a,tree*cur,int i){
    if(a[i]>cur->val){
        if(cur->right){
            construct(a,cur->right,i);
        }else{
            cur->right=new tree(a[i]);
        }
    }else if(a[i]<cur->val){
        if(cur->left){
            construct(a,cur->left,i);
        }else{
            cur->left=new tree(a[i]);
        }
    }
}

void pretraversal(vector<int>&pre,tree*cur){
    if(!cur) return ;

    pre.push_back(cur->val);
    pretraversal(pre,cur->left);
    pretraversal(pre,cur->right);
}

void intraversal(vector<int>&in,tree*cur){
    if(!cur) return;

    intraversal(in,cur->left);
    in.push_back(cur->val);
    intraversal(in,cur->right);
}

void posttraversal(vector<int>&post,tree*cur){
    if(!cur) return;

    posttraversal(post,cur->left);
    posttraversal(post,cur->right);
    post.push_back(cur->val);
}

bool find(tree*cur,int&t){
    if(!cur){
        return false;
    }else if(cur->val==t){
        return true;
    }

    if(t>cur->val){
        return find(cur->right,t);
    }
    if(t<cur->val){
        return find(cur->left,t);
    }

}

void insert(tree*cur,int&tt){
    if(tt>cur->val){
        if(!cur->right){
            tree*tmp=new tree(tt);
            cur->right=tmp;
            return;
        }else {
            insert(cur->right,tt);
        }
    }else if(tt<cur->val){
        if(!cur->left){
            tree*tmp=new tree(tt);
            cur->left=tmp;
            return;
        }else{
            insert(cur->left,tt);
        }
    }
}

void inbfs(tree*root){
    vector<int>ans;
    stack<tree*>stk;
    auto cur=root;
    while(cur||!stk.empty()){
        if(cur){
            stk.push(cur);
            cur=cur->left;
        }else{
            cur=stk.top();
            stk.pop();
            ans.push_back(cur->val);
            cur=cur->right;
        }
    }
    for(auto&ele:ans){
        cout<<ele<<" ";
    }
    cout<<"\n";
}

void bfs(tree*root){
    queue<tree*>que;
    que.push(root);
    vector<int>ans;
    while(!que.empty()){
        int size=que.size();
        for(int i=0;i<size;i++){
            auto cur=que.front();
            que.pop();
            ans.push_back(cur->val);
            if(cur->left) que.push(cur->left);
            if(cur->right) que.push(cur->right);
        }
        depth++;
    }
    for(auto&ele:ans){
        cout<<ele<<" ";
    }
    cout<<"\n";
}

void reversetree(tree*cur){
    if(!cur) return;

    swap(cur->left,cur->right);
    reversetree(cur->left);
    reversetree(cur->right);
}

void dfs(tree*cur){
    if(!cur->left&&!cur->right){
        cnt++;
        return;
    }

    if(cur->left) dfs(cur->left);
    if(cur->right) dfs(cur->right);
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<int>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }

    tree*root=new tree(a.front());
    for(int i=1;i<n;i++){
        construct(a,root,i);
    }
    vector<int>pre,in,post;
    pretraversal(pre,root);
    intraversal(in,root);
    posttraversal(post,root);
    for(auto&ele:pre){
        cout<<ele<<" ";
    }
    cout<<"\n";
    for(auto&ele:in){
        cout<<ele<<" ";
    }
    cout<<"\n";
    for(auto&ele:post){
        cout<<ele<<" ";
    }
    cout<<"\n";


    for(int i=0;i<2;i++){
        int t;
        cin>>t;
        cout<<(find(root,t)?1:0)<<"\n";
    }

    int tt;
    cin>>tt;
    insert(root,tt);

    pre.clear(),in.clear(),post.clear();
    pretraversal(pre,root);
    intraversal(in,root);
    posttraversal(post,root);
    for(auto&ele:pre){
        cout<<ele<<" ";
    }
    cout<<"\n";
    for(auto&ele:in){
        cout<<ele<<" ";
    }
    cout<<"\n";
    for(auto&ele:post){
        cout<<ele<<" ";
    }
    cout<<"\n";

    inbfs(root);
    bfs(root);
    reversetree(root);

    pre.clear(),in.clear(),post.clear();
    pretraversal(pre,root);
    intraversal(in,root);
    posttraversal(post,root);
    for(auto&ele:pre){
        cout<<ele<<" ";
    }
    cout<<"\n";
    for(auto&ele:in){
        cout<<ele<<" ";
    }
    cout<<"\n";
    for(auto&ele:post){
        cout<<ele<<" ";
    }
    cout<<"\n";

    reversetree(root);
    pre.clear(),in.clear(),post.clear();
    pretraversal(pre,root);
    intraversal(in,root);
    posttraversal(post,root);
    for(auto&ele:pre){
        cout<<ele<<" ";
    }
    cout<<"\n";
    for(auto&ele:in){
        cout<<ele<<" ";
    }
    cout<<"\n";
    for(auto&ele:post){
        cout<<ele<<" ";
    }
    cout<<"\n";

    cout<<depth<<"\n";
    dfs(root);
    cout<<cnt<<"\n";

    return 0;
}