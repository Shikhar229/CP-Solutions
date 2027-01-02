class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();

        int l = -1, sl = -1;
       
        for(int i = 0 ; i < n; i++){
            if(isdigit(s[i])){
                int x = s[i]-'0';
                if(x > l){
                    sl = l;
                    l = x;
                }
                else if(x > sl && x < l){
                    sl = max(sl,x);
                
                }
    
            }   
        }
        return sl;
        
    }
};