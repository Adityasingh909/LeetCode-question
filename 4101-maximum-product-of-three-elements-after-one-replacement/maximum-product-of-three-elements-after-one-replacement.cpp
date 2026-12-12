class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        vector<int>arr;
        for(int x:nums)arr.push_back(abs(x));
        sort(arr.rbegin(),arr.rend());
        long long a=(long long)arr[0];
        long long b= (long long)arr[1];
        long long  ans= abs(a*b);
        return ans*100000;
    }
};