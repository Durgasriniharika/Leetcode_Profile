class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        for(auto it:arr){
            mp[it]++;
        }
        vector<pair<string,int>>v(mp.begin(),mp.end());
        sort(v.begin(), v.end(), [](const auto &a, const auto &b) {
            return a.second < b.second;
        });
        int cnt=0;
        for(auto it:arr){
            if(mp[it]==1){
                cnt++;
                if(cnt==k){
                    return it;
                }
            }
        }
        return "";
    }
};