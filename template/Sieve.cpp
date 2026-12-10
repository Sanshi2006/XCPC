std::vector<int>pr, minp;
void sieve(int n_){
	pr.assign(n_, 0);
	pr[0] = 1, pr[1] = 1;
	//筛质数
	for(int i = 2; i < n_; i++){
		if(!pr[i]){
			minp.push_back(i);
		}
		int siz = minp.size();
		for(int j = 0; j < siz; j++){
			if(i * minp[j] >= n_){
				break;
			}
			pr[i * minp[j]] = 1;
			if(i % minp[j] == 0){
				break;
			}
		}
	}
	//求最小质因数
	// for(int i = 2; i < n_; i++){
	// 	if(!pr[i]){
	// 		pr[i] = i;
	// 		minp.push_back(i);
	// 	}
	// 	int siz = minp.size();
	// 	for(int j = 0; j < siz; j++){
	// 		if(i * minp[j] >= n_){
	// 			break;
	// 		}
	// 		pr[i * minp[j]] = minp[j];
	// 		if(i % minp[j] == 0){
	// 			break;
	// 		}
	// 	}
	// }
}