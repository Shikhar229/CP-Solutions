class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0,j = 0, n = words.size();
        string temp = "";
        while(temp != s && j != n){
            temp += words[j++];
        }
        if(temp == s) return true;
        else return false;



        
    }
};