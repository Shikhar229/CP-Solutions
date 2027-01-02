class Solution {
  public:
    vector<int> mergeArrays(vector<vector<int>> &mat) {
        
        
       int m = mat.size();
       int n = mat[0].size();
       priority_queue< pair< int,pair<int,int> >, vector< pair< int,pair<int,int> > >, greater< pair< int,pair<int,int>  >  >> pq;
       
       for(int i = 0; i < m; i++){
           pq.push({mat[i][0], {i,0}});
       }
       vector<int>ans;
       while(!pq.empty()){
           int x = pq.top().first;
           ans.push_back(x);
           int i = pq.top().second.first;
           int j = pq.top().second.second;
           pq.pop();
           
           if(j+1 < n){
               pq.push( {mat[i][j+1],{i,j+1}} );
           }
       }
       return ans;
       
    }
    
};
      
       
