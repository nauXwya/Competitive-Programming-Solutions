#include <bits/stdc++.h>
using namespace std;
using ll = long long;

#include<fstream>

//Problem:

void solve() {
    int t; cin >> t;
    for(int i = 0; i < t; i++){
        int n; cin >> n;
        vector<int> v(n);
        for(int l = 0; l < n; l++){
            int locker; cin >> locker;
            v[l] = locker;
        }
        vector<int> fixed;
        for(int s = 0; s < n; s++)
            if(v[s] % 3 != 2){
                fixed.push_back(v[s]);
            }
        
        if(fixed.empty()){
            cout << -1 << "\n";
        }
        else{
            sort(fixed.begin(), fixed.end());
            cout << fixed[0] << "\n";
        }
        
    }
    
}


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
	solve();
    return 0;
}




