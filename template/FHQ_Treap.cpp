std::mt19937 rnd(std::chrono::steady_clock::now().time_since_epoch().count());

template<typename T>
struct Node{
    T val{};
    int lft = 0, rht = 0;
    int siz = 0;
    unsigned pri = 0;
    bool rev = false;

    Node(){}
    Node(T val) : val(val), lft(0), rht(0), siz(1), pri(rnd()), rev(false){}
};

template<typename T>
struct FHQ_Treap{
    std::vector<Node<T>>a;
    int root, L, R;

    FHQ_Treap(int n_ = 0) : root(0), L(1), R(2){
        a.reserve(n_ + 5);
        a.resize(3, Node<T>());
    }

    int new_node(T k){
        a.emplace_back(k);
        return (int)a.size() - 1;
    }

    void pull(int p){
        a[p].siz = a[a[p].lft].siz + a[a[p].rht].siz + 1;
    }

    void apply(int p){
        if(!p){
            return;
        }
        std::swap(a[p].lft, a[p].rht);
        a[p].rev ^= 1;
    }

    void push(int p){
        if(a[p].rev){
            apply(a[p].lft);
            apply(a[p].rht);
            a[p].rev = false;
        }
    }

    void split_dfs(int u, int v, int p, int k){
        if(!p){
            return;
        }

        push(p);
        int lfz = a[a[p].lft].siz;
        if(lfz + 1 <= k){
            a[u].rht = p;
            int rht = a[p].rht;
            a[p].rht = 0;
            split_dfs(p, v, rht, k - lfz - 1);
        }else{
            a[v].lft = p;
            int lft = a[p].lft;
            a[p].lft = 0;
            split_dfs(u, p, lft, k);
        }
        pull(p);
    }

    std::pair<int, int> split(int p, int k){
        a[L].rht = a[R].lft = 0;
        split_dfs(L, R, p, k);
        return {a[L].rht, a[R].lft};
    }

    int merge(int u, int v){
        if(!u || !v){
            return u | v;
        }

        if(a[u].pri >= a[v].pri){
            push(u);
            a[u].rht = merge(a[u].rht, v);
            pull(u);
            return u;
        }else{
            push(v);
            a[v].lft = merge(u,a[v].lft);
            pull(v);
            return v;
        }
    }

    int build(const std::vector<T>&seq, int l, int r){
        if(l > r){
            return 0;
        }else if(l == r){
            return new_node(seq[l]);
        }else{
            int mid = (l + r) >> 1;
            return merge(build(seq, l, mid), build(seq, mid + 1, r));
        }
    }

    int build(const std::vector<T>&seq){
        return build(seq, 0, (int)seq.size() - 1);
    }

    void insert(int pos, T k){
        auto [x, y] = split(root, pos);
        root = merge(merge(x, new_node(k)), y); 
    }

    void insert(int pos, const std::vector<T>&seq){
        auto [x, y] = split(root, pos);
        root = merge(merge(x, build(seq)), y);
    }

    void del(int l, int r){
        auto [x, yz] = split(root, l - 1);
        auto [y, z] = split(yz, r - l + 1);
        root = merge(x, z);
    }

    void reverse(int l, int r){
        auto [x, yz] = split(root, l - 1);
        auto [y, z] = split(yz, r - l + 1);
        apply(y);
        root = merge(x, merge(y, z));
    }

    T kth(int need){
        int p = root;
        T res{};
        while(p){
            push(p);
            int lft = a[p].lft;
            if(need == a[lft].siz + 1){
                res = a[p].val;
                break;
            }else if(need > a[lft].siz + 1){
                need -= a[lft].siz + 1;
                p = a[p].rht;
            }else{
                p = a[p].lft;
            }
        }
        return res;
    }

};