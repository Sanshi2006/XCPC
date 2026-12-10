template<typename T, int B = std::numeric_limits<T>::digits + std::is_signed_v<T>>
struct LinearBasis{
    std::vector<T>base;
    std::vector<T>p;
    int rnk = 0;
    bool zero = false;

    LinearBasis(){
        base.assign(B, 0);
        p.assign(B, 0);
    }

    bool insert(T x){
        for(int i = B - 1; i >= 0; i--){
            if(x >> i & 1){
                if(!base[i]){
                    base[i] = x;
                    rnk++;
                    return true;
                }
                x ^= base[i];
            }
        }
        zero |= (!x);
        return false;
    }

    int rank(){
        return rnk;
    }

    bool check(T x){
        for(int i = B - 1; i >= 0; i--){
            if(x >> i & 1){
                x ^= base[i];
            }
        }
        return x == 0;
    }

    T queryMax(T res = 0){
        for(int i = B - 1; i >= 0; i--){
            if((res ^ base[i]) > res){
                res ^= base[i];
            }
        }
        return res;
    }

    T queryMin(){
        if(zero){
            return 0;
        }
        for(int i = 0; i < B; i++){
            if(base[i]){
                return base[i];
            }
        }
        return 0;
    }

    T queryMin(T res){
        for(int i = B - 1; i >= 0; i--){
            if(res >> i & 1){
                res ^= base[i];
            }
        }
        return res;
    }

    void rebuild(){
        for(int i = B - 1; i >= 0; i--){
            for(int j = i - 1; j >= 0; j--){
                if(base[i] >> j & 1){
                    base[i] ^= base[j];
                }
            }
        }

        for(int i = 0, j = 0; i < B; i++){
            if(base[i]){
                p[j++] = base[i];
            }
        }
    }
    
    //查询第k小(包含0)
    T kth(u64 k){
        if(zero){
            k--;
        }
        if(k >= (1ULL << rnk)){
            return -1;
        }
        T res = 0;
        for(int i = 0; i < rnk; i++){
            if(k >> i & 1){
                res ^= p[i];
            }
        }
        return res;
    }
};