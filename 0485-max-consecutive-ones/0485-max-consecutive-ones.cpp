class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int c=0,cmax=0;
        for(int n:nums){
            if(n==1){
                c++;
            }
            else{
                c=0;
            }
            cmax=max(cmax,c);
        }
        return cmax;
    }
};