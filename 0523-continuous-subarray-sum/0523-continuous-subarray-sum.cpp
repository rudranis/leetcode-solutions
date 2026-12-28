class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        unordered_map<int,int>remindex;
        remindex[0]=-1;
        long long prefixsum=0;
        for(int i=0;i<nums.size();i++){
            prefixsum+=nums[i];
            int rem=prefixsum%k;
            if(remindex.count(rem)){
                if(i-remindex[rem]>=2){
                    return true;
                }
            }
            else{
                remindex[rem]=i;
            }
        }
        return false;

        
    }
};