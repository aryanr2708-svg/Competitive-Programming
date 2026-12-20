class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        vector<int>c(nums.size()+1);
        for(int n:nums){
            c[n]++;
        }
        int d=0,m=0;
        for(int i=1;i<=nums.size();i++ ){
            if(c[i]==2){
                d=i;
            }
            if(c[i]==0){
                m=i;
            }
        }
        return {d,m};
    }
};