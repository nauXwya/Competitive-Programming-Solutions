#include<bits/stdc++.h>
using namespace std;
#include<set>
int main(){
    int t; cin >> t;
    set<int> s;
    for(int i = 0; i < t; i++){
        int n; cin >> n;
        s.insert(n);
    }
    cout << s.size();
    return 0;
}