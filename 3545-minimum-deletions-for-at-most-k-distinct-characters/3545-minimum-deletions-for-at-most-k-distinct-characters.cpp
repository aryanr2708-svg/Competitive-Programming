class Solution {
public:
    int minDeletion(string s, int k) {
        array<int,26>l{};
        for(char c:s){
            l[c-'a']++;
        }
        sort(l.begin(),l.end(),greater<int>());
        int d=0;
        for(int i=k;i<26;i++){
            d+=l[i];
        }
        return d;
    }
};