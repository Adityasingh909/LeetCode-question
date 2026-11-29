class Solution {
public:
    int rever(int n){
        int ans=0;
        while(n>0){
            int digit= n%10;
            ans = ans*10 +digit;
            n/=10; 
        }
        return ans;
    }
    int findMirrorException(vector<int>& nums) {
        unordered_set<int>st;
        for(auto x:nums){
            st.insert(x);
        }
        for(int x:nums ){
            int rev= rever(x);
            if(st.find(rev)==st.end()){
                return x;
            }
        }
        return -1;
    }
};