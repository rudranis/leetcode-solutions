class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total=0;
        for(int x:nums){
            total+=x;
        }
        long long leftsum=0;
        long long mindiff=LLONG_MAX;
        int ans=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            leftsum+=nums[i];
            long long rightsum=total-leftsum;
            long long leftavg=leftsum/(i+1);
            long long rightavg=0;
            if(i!=n-1){
                rightavg=rightsum/(n-i-1);
            }
            long long diff=abs(leftavg-rightavg);
            if(diff<mindiff){
                mindiff=diff;
                ans=i;
            }
        }
        return ans;
    }
};