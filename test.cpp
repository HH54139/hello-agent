#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, bagweight;
    cin >> n >> bagweight;
    vector<int> weights(n, 0);
    for(int i = 0; i < n; i++){
        cin >> weights[i];
    }
    vector<int> values(n, 0);
    for(int i = 0; i < n; i++){
        cin >> values[i];
    }

    vector<vector<int>> dp(n, vector<int>(bagweight + 1, 0));

    for(int j = weights[0]; j <=bagweight; j++){
        dp[0][j] = values[0];
    }
    for(int i = 1; i < n; i++){
        for(int j = 1; j <=bagweight; j++){
            if(bagweight < weights[i]){
                dp[i][j] = dp[i - 1][j];
            }else{
                dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - weights[i]] + values[i]);
            }
        }
    }

    cout << dp[n - 1][bagweight] << endl;
    return 0;

}