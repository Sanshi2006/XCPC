auto dfs = [&](auto &&self, int f, int u) -> void {

        if(f != -1){
            dep[u] = dep[f] + 1;
            fa[u][0] = f;
            for(int i = 1; (1 << i) <= dep[u]; i++){
                fa[u][i] = fa[fa[u][i - 1]][i - 1];
            }
        }

        for(auto c : adj[u]){
            if(c == f){
                continue;
            }
            self(self, u, c);
        }
    };
    dfs(dfs, -1, 0);

    auto LCA = [&](int u, int v) -> int {
        if(dep[u] < dep[v]){
            std::swap(u, v);
        }

        while(dep[u] > dep[v]){
            u = fa[u][std::__lg(dep[u] - dep[v])];
        }

        if(u == v){
            return u;
        }

        int M = std::__lg(dep[u]);
        for(int i = M; i >= 0; i--){
            if(fa[u][i] != fa[v][i]){
                u = fa[u][i];
                v = fa[v][i];
            }
        }
        return fa[u][0];
    };