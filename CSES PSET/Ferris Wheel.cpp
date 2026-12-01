#include<bits/stdc++.h>
using namespace std;
#include<vector>
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, x; cin >> n >> x;
    vector<int> v(n);
    for(int i = 0; i < n; i++){
        int a; cin >> a;
        v[i] = a;
    }
    sort(v.begin(), v.end());

    int count = 0;
    int left = 0, right = n - 1;
    while(left <= right){
        if(v[left] + v[right] <= x){
            left++;
        }
        right--;
        count++;
    }
    cout << count;
    return 0;
}