class Solution {
public:
    #define ll long long
    vector<int> pathsWithMaxScore(vector<string>& board) {
        int n= board.size();
        int mod = 1e9+7;

        vector<vector<pair<int,int>>>dp(n,vector<pair<int,int>>(n,{-1,0}));
        dp[0][0] = {0,1};
    

        vector<vector<int>>opt = {{-1,-1},{0,-1},{-1,0}};

        for(int i = 0; i <n; i++){
            for(int j = 0; j < n; j++){

                if(i == 0 && j == 0 ||board[i][j] == 'X'){
                    continue;
                }

                int best  = -1;
                ll total = 0;
                for(int k = 0; k < 3; k++){
                    int newI = i + opt[k][0];
                    int newJ = j + opt[k][1];

                    if(newI < 0 || newJ < 0||dp[newI][newJ].first == -1){
                        continue;
                    }

                    if(dp[newI][newJ].first == best){
                        total =((total + dp[newI][newJ].second)%mod);
                    }
                    else if(dp[newI][newJ].first > best){
                        best = dp[newI][newJ].first;
                        total = dp[newI][newJ].second;
                    }
                }
                if(best == -1) continue;
                int value = 0;

                if(board[i][j] >= '1' && board[i][j] <= '9'){
                    value = board[i][j] -'0';
                }
                dp[i][j] = {best + value , total%mod};

            }
        }

        if(dp[n-1][n-1].first == -1){
            dp[n-1][n-1] = {0,0};
        }

        return {dp[n-1][n-1].first%mod, dp[n-1][n-1].second%mod};
    }
};