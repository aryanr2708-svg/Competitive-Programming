class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        sort(bulbs.begin(),bulbs.end());
        vector<int>b;
        int n=bulbs.size();
        int i=0;
        while(i<n){
            int c=1;
            while(i+1<n && bulbs[i]==bulbs[i+1]){
                c++;
                i++;
            }
            if(c%2!=0){
                b.push_back(bulbs[i]);
            }
            i++;
        }
        return b;
    }
};