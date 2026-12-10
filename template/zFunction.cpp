std::vector<int> zFunction(std::string &s){
    int n = s.size();
    std::vector<int>z(n + 1);
    z[0] = n;

    for(int i = 1, j = 1; i < n; i++){
        z[i] = std::max(0, std::min(j + z[j] - i, z[i - j]));

        while(i + z[i] < n && s[i + z[i]] == s[z[i]]){
            z[i]++;
        }

        if(i + z[i] > j + z[j]){
            j = i;
        }
    }
    return z;
}

std::vector<int> eArray(std::string &a, std::string &b, const std::vector<int> &z){
    int n = a.size(), m = b.size();
    
    std::vector<int>e(n + 1);
    for(int i = 0, j = 0; i < n; i++){
        if(i < j + e[j]){
            e[i] = std::min(j + e[j] - i, z[i - j]);
        }
    
        while(i + e[i] < n && e[i] < m && a[i + e[i]] == b[e[i]]){
            e[i]++;
        }
    
        if(i + e[i] > j + e[j]){
            j = i;
        }
    }
    return e;
}

std::vector<int> eArray(std::string &a, std::string &b){
    return eArray(a, b, zFunction(b));
}