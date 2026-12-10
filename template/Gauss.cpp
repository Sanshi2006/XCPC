template<typename T>
struct Gauss{
    std::vector<std::vector<double>>a;
    int n, m, ansnum, var_cnt;
    std::vector<double>X;

    Gauss() = default;
    Gauss(std::vector<std::vector<T>>init_){
        n = init_.size();
        if(!n){
            return;
        }

        var_cnt = init_[0].size() - 1;
        m = std::max(var_cnt + 1, n + 1);

        a.assign(n, std::vector<double>(m));
        for(int i = 0; i < n; i++){
            for(int j = 0; j < init_[i].size() - 1; j++){
                a[i][j] = (double)init_[i][j];
            }
            a[i].back() = (double)init_[i].back();
        }
        simplify();
    }

    void swapRow(int x, int y){
        if(x == y){
            return;
        }
        for(int i = 0; i < m; i++){
            std::swap(a[x][i], a[y][i]);
        }
    }

    void simplify(){
        for(int i = 0; i < n; i++){
            int inx = i;
            for(int j = 0; j < n; j++){
                if(j < i && std::abs(a[j][j]) > eps){
                    continue;
                }
                if(std::abs(a[j][i]) > std::abs(a[inx][i])){
                    inx = j;
                }
            }

            swapRow(i, inx);

            if(std::abs(a[i][i]) <= eps){
                continue;
            }

            for(int j = m - 1; j >= i; j--){
                a[i][j] /= a[i][i];
            }

            for(int j = 0; j < n; j++){
                if(j == i){
                    continue;
                }

                double t = -a[j][i] / a[i][i];
                for(int k = i; k < m; k++){
                    a[j][k] += t * a[i][k]; 
                }
            }
        }
        bool ok = true;
        int rnk = 0;
        for(int i = 0; i < n; i++){
            if(std::abs(a[i][i]) <= eps && std::abs(a[i].back()) > eps){
                ok = false;
                break;
            }
            rnk += (std::abs(a[i][i]) > eps);
        }
    
        if(!ok){
            ansnum = -inf; 
        }else if(rnk == var_cnt){
            ansnum = 1; 
            for(int i = 0; i < var_cnt; i++){
                X.push_back(a[i].back());
            }
        }else{
            ansnum = inf;
        }
    }

    int count(){
        return ansnum;
    }

    std::vector<double>query(){
        return X;
    }

};