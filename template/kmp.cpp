void getnext(std::string &s, std::vector<int> &next){
    next[0] = 0;
    int j = 0;
    for(int i = 1; i < s.size(); i++){
        while(j && s[i] != s[j]){
            j = next[j - 1];
        }
        if(s[i] == s[j]){
            j++;
        }
        next[i] = j;
    }
}