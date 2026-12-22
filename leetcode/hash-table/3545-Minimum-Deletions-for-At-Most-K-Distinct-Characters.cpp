class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>a(26,0);
        int n= s.size();
        int count = 0;

        for(int i = 0; i < n; i++){
            int idx = s[i]-'a';
            if(a[idx] == 0){
                count++;
            }
            a[idx]++;
        }
        
        if(count <= k){
            return 0;
        }
        else{
            sort(a.begin(), a.end());
            int distinct = count;
            int del = 0;
            int j = 26-count;

            while(distinct > k){          
                del += a[j];                
                distinct--;
                j++;
            }
            return del;    
        }


        
    }
};