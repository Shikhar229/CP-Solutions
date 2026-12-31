class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        map<int,int>mp;
        int n= edges.size();
        for(int i= 0; i < n; i++){
            int x = edges[i][0];
            int y = edges[i][1];
            mp[x]++;
            mp[y]++;
        }

        int maxi = INT_MIN;
        int num = -1;
        for(auto & it : mp){
            if(it.second >maxi){
                maxi = max(maxi,it.second);
                num = it.first;


            }

        }
        
        if(maxi == mp.size()-1){
            return num;
        }
        return -1;
        
    }
};