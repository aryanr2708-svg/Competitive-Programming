class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string f="";
        for(string w:words){
            f+=w;
            if(f==s){
                return true;
            }
            if(f.length()>s.length()){
                return false;
            }
        }
        return false;
    }
};