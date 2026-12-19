class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string res="";
        for(auto &x:words){
         res+=x;
         if(res==s) return true;

        }
        return false;
    }
};