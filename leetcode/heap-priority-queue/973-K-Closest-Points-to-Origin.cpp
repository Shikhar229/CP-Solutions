class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        //[1,3] , dist 
        int n= points.size();
        vector< pair< vector<int> ,double>   >vec;
        for(int i = 0; i< n; i++){
            double x = sqrt(points[i][0] *points[i][0] + points[i][1] * points[i][1]);
            vec.push_back({points[i],x});

        }
        sort(vec.begin(),vec.end(),[](const auto a , const auto b){
            return a.second < b.second;
        });

        vector<vector<int>>ans;
        int count = 0;
        int idx = 0;
        while(count < k){
            ans.push_back(vec[idx].first);
            idx++;
            count++;

        }
        return ans;

        



        
    }
};