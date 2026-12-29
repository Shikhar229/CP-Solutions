class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        int n= asteroids.size();
        vector<pair<int,int>>neg;

        stack<pair<int,int>>st;
        for(int i= 0; i <n; i++){
            int x = asteroids[i];
            if(x > 0){
                st.push({x,i});
            }
            else{
                while(!st.empty() && st.top().first < abs(x)){
                    st.pop();
                }
                //jab tak chhota hai pop karte jao
                if(st.empty()){
                    neg.push_back({x,i});
                }
                else{
                    //kuch to bach gaya positive me
                    // cout << "yaha hu\n";
                    // cout << st.top().first <<  " "<< x << endl;
                
                    if(st.top().first == abs(x)){
                        // cout << st.size()<< endl;
                        st.pop();
                        // cout << st.size() << endl; 
                        
                    }
                    
                }
            }
        }

        vector<pair<int,int>>ans;
        // cout << neg.size() <<" "<< st.size() <<  endl;
        while(!st.empty()){
            
            ans.push_back({st.top().first , st.top().second});
            st.pop();
        }
        
        for(int i= 0; i < neg.size(); i++){
            ans.push_back({neg[i].first , neg[i].second});
        }

        sort(ans.begin(),ans.end(),[](const auto & a, const auto & b){
            return a.second < b.second ;
        });
        vector<int>a;
        for(int i= 0; i <ans.size(); i++){
            a.push_back(ans[i].first);
        }
        return a;




        
    }
};