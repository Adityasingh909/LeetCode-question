class Solution {
public:
    vector<int>parent;
    vector<int>rank;
    int find(int i){
        if(i==parent[i])return i;
        return parent[i]= find(parent[i]);
    }
    void Union(int u,int v){
        int px= find(u);
        int py= find(v);
        if(px==py)return ;
        if(px>py){
            parent[py]=px;
        }
        else if(px<py){
            parent[px]=py;
        }
        else{
            parent[px]= py;
            rank[py]++;
        }
    }
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        parent.resize(n);
        rank.resize(n);
         for (int i = 0; i < n; i++) {
            parent[i] = i;
        }
         vector<bool> result;
         for(auto &req:requests ){
            int ru = find(req[0]);
            int rv = find(req[1]);
            if(find(ru)==find(rv)){
                result.push_back(true);
                continue;
            }
            bool connect = true;
            for(auto &res:restrictions){
                int rx = find(res[0]);
                int ry = find(res[1]);
                if((ru==rx && rv==ry) || (ru==ry && rv==rx) ){
                    connect=false;
                    break;
                }
            }
            if(connect){
                Union(ru,rv);
                result.push_back(true);
              }
              else{
                result.push_back(false);
              }
         }
         return result;
    }
};