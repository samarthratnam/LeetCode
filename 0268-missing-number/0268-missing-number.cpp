class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        /*
        int res = 0;
        for(int i = 0;i<= n;i++){
            res ^= i;
        }
        for(int val : nums){
            res ^= val;
        }
        return res;
        */
        int sum = n * (n + 1)/2;
        int arrsum = 0;
        for(int val : nums){
            arrsum += val;
        }

        return sum - arrsum;        
    }
};