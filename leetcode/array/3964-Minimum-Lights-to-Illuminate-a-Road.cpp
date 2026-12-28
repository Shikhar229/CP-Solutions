class Solution {
public:
    int minLights(vector<int>& lights) {

        int n= lights.size();
        vector<int>diff(n+1,0);
        for(int i = 0; i <n; i++){
            int v = lights[i];
            if(lights[i] > 0){
                int l = max(0,i-v);
                int r = min(n-1,i+v);
                diff[l]++;
                diff[r+1]--;

            }
            
        }
        vector<int>prefix(n+1,0);
        prefix[0] = diff[0];
        for(int i= 1; i<= n; i++){
            prefix[i] = prefix[i-1] + diff[i];
        }
        // for(int i = 0; i < n; i++){
        //     cout << prefix[i] << " ";
        // }
        // cout << endl;
        // return -1;
        // 0 0 0 lights bulb at 1th position then got to i+=3 position
        //If light bulb is already at position then it would not have 0 0 0 
        //0 0 0 | 0 0 0 | 0 0 | 1 2 2 1 |0 0 |1 1 1|
        int count = 0;
        int ans = 0;
        int prev = prefix[0];
        count = (prefix[0] == 0? 1 : 0);
        prefix[n] = 1;
        // for(int i= 0; i<= n; i++){
        //     cout << prefix[i] << " ";
        // }
        cout << endl;
        

        
        for(int i= 1; i  <= n; i++){
            // cout << "i: "<<i << " " << prev << " " << prefix[i] << " " << count  << endl;
            if(prev == 0){
                if(prefix[i] == 0){
                    count++;
                    
                }
                else{
                    //non zero 
                    ans += (count/3);
                    if(count% 3 == 1 || count %3 == 2){
                        ans++;
                    }
                    
                    
                    
                    
                    count = 0;
                }
            }
            else{
                if(prefix[i] != 0){
                    // cout << i << " if ";
                    // cout <<endl;
                    prev = prefix[i];
                    continue;
                }
                else{
                    // cout <<i <<  " else ";
                    // cout << endl;
                    count = 1;

                }
            }
            prev = prefix[i];

        }
        return ans;  
        
    }
};