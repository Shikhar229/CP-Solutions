class Solution {
public:
    int findMaximizedCapital(int k, int w, vector<int>& profits, vector<int>& capital) {
        int n = profits.size();
        vector<pair<int,int>>vec;
        for(int i= 0; i < n; i++){
            vec.push_back({capital[i],profits[i]});
        }
        sort(vec.begin(),vec.end());

        int i = 0;
        int score = w;
        int taken = 0;

        priority_queue<int>pq;
        while(i < n && score >= vec[i].first ){
            pq.push(vec[i].second);
            i++;
        }

        // I will send profit
        while(taken < k &&!pq.empty()){
            score += pq.top();
            pq.pop();
            taken++;
            while(i < n && score >= vec[i].first){
                pq.push(vec[i].second);
                i++;
            }

        }

        return score;
    }
};