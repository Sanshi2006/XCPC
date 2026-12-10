std::vector<int> manacher(std::string &s){
    std::string t = "#";
    for(auto c : s){
        t += c;
        t += '#';
    }
    int n = t.size();
    std::vector<int>r(n);
    for(int i = 0, j = 0; i < n; i++){
        if(2 * j - i >= 0 && j + r[j] > i){
            r[i] = std::min(j + r[j] - i, r[2 * j - i]);
        }
        while(i - r[i] >= 0 && i + r[i] < n && t[i - r[i]] == t[i + r[i]]){
            r[i]++;
        }
        if(i + r[i] > j + r[j]){
            j = i;
        }
    }
    return r;
}

/*
end = end' / 2
start = (c + maxr + 1) / 2 - maxr = (c - maxr + 1) / 2
ans = s.substr((c - maxr + 1) / 2, maxr - 1);
*/