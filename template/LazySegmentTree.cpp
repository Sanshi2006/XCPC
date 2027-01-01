template<class Info, class Tag>
struct LazySegmentTree{
    int n;
    std::vector<Info>info;
    std::vector<Tag>tag;

    LazySegmentTree() : n(0) {};
    LazySegmentTree(int n_, Info v = Info()){
        init(vector<Info>(n_, v));
    }

    template<class T>
    LazySegmentTree(std::vector<T>init_){
        init(init_);
    }

    template<class T>
    void init(std::vector<T>init_){
        n = init_.size();
        info.assign(4 << std::__lg(n), Info());
        tag.assign(4 << std::__lg(n), Tag());
        auto build = [&](auto&self, int l, int r, int p) -> void {
            if(l == r){
                info[p] = init_[l];
                return;
            }
            int mid = l + r >> 1;
            self(self, l, mid, p << 1);
            self(self, mid + 1, r, p << 1 | 1);
            pull(p);
        };
        build(build, 0, n - 1, 1);
    }

    void pull(int p){
        info[p] = info[p << 1] + info[p << 1 | 1];
    }

    void apply(int p, const Tag &v){
        info[p].apply(v);
        tag[p].apply(v);
    }

    void push(int p){
        apply(p << 1, tag[p]);
        apply(p << 1 | 1, tag[p]);
        tag[p] = Tag();
    }

    void modify(int l, int r, int pos, int p, const Info &v){
        if(l == r){
            info[p] = v;
            return;
        }
        push(p);
        int mid = l + r >> 1;
        if(pos <= mid) {
            modify(l, mid, pos, p << 1, v);
        }
        else{
            modify(mid + 1, r, pos, p << 1 | 1, v);
        }
        pull(p);
    }

    void modify(int pos, const Info &v){
        modify(0, n - 1, pos, 1, v);
    }

    void rangeapply(int l, int r, int x, int y, int p, const Tag &v){
        if(l > y || r < x){
            return;
        }
        if(l >= x && r <= y){
            apply(p, v);
            return;
        }
        push(p);
        int mid = l + r >> 1;
        if(x <= mid){
            rangeapply(l, mid, x, y, p << 1, v);
        }
        if(y > mid){
            rangeapply(mid + 1, r, x, y, p << 1 | 1, v);
        }
        pull(p);
    }

    void rangeapply(int l, int r, const Tag &v){
        rangeapply(0, n - 1, l, r, 1, v);
    }

    Info query(int l,int r,int x,int y,int p){
        if(l > y || r < x){
            return Info();
        }
        if(l >= x && r <= y){
            return info[p];
        }
        int mid = l + r >> 1;
        push(p);
        return query(l, mid, x, y, p << 1) + query(mid + 1, r, x, y, p << 1 | 1);
    }

    Info query(int l, int r){
        return query(0, n - 1, l, r, 1);
    }

};