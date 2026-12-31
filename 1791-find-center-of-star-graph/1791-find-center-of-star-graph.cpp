
class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int> m;


        for(auto &e:edges){
            m[e[0]]++;
            m[e[1]]++;
        }
        for(auto &it :m){
            if(it.second>1){
                return it.first;
            }
        }
        return -1;
    }
};
