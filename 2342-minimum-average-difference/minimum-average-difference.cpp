class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long  sum = 0;
        long long  n =nums.size();
        if(n==1){
            return 0;
        }
        long long  a=0;
        for(long long x:nums)sum+=x;

        long long curr=0;
        long long mini= INT_MAX;
        for(long long  i=0;i<n;i++){
            curr+=nums[i];
            sum-=nums[i];
            long long x = curr/(i+1);
            long long y;
            if(i+1<n){
             y = sum/(n-i-1);
            }
            else y=0;
            long long ans = abs(x-y);
            if(ans<mini){
                mini=ans;
                a=i;
            }
        }
        return (int)a;
        
    }
};