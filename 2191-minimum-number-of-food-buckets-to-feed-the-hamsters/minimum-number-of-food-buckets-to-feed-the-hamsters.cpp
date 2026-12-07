class Solution {
public:
    int minimumBuckets(string ham) {
        int n =ham.size();
        int buck= 0;
        for(int i=0;i<n;i++){
            if(ham[i]!='H')continue;
            if(i+1<n && ham[i+1]=='.'){
                ++buck;
                i+=2;
            }
            else if(i>0 && ham[i-1]=='.')++buck;
            else return -1;
        }
        return buck;
    }
};