class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& oper) {
        map<int,int>mpp;
        for(int i=0;i<nums.size();i++){
            mpp[nums[i]] = i;
        }
        for(auto &op :oper){
            int a = op[0];
            int b = op[1];
            int ind= mpp[a];
            nums[ind]=b;
            mpp.erase(a);
            mpp[b]=ind;
        }
        return nums;
    }
};

