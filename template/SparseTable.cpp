template<typename T, auto f>
struct SparseTable{
    int n;
    std::vector<std::vector<T>>dp;

    SparseTable() : n(0) {};
    SparseTable(const std::vector<T> &a){
        n = a.size();
        int siz = std::__lg(n) + 1;
        dp.assign(n, std::vector<T>(siz + 1));
        for(int i = 0; i < n; i++){
            dp[i][0] = a[i];
        }

        for(int j = 1; 1 << j <= n; j++){
            for(int i = 0; i + (1 << j) - 1 < n; i++){
                dp[i][j] = f(dp[i][j - 1], dp[i + (1 << j - 1)][j - 1]);
            }
        }
    }

    constexpr T query(int l, int r){
        int k = std::__lg(r - l + 1);
        return f(dp[l][k], dp[r - (1 << k) + 1][k]);
    }
};