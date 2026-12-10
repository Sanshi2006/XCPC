std::mt19937_64 rnd (std::chrono::steady_clock::now().time_since_epoch().count());
template<typename T> 
T rd(T l, T r){
    return l + rnd() % (r - l + 1);
}