class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>mp;
        for(auto it:s){
            mp[it]++;
        }
        vector<int>freq;
        for(auto it:mp){
            freq.push_back(it.second);
        }
        sort(freq.begin(),freq.end());
        int min_del=0;
        while(freq.size()>k){
            min_del+=freq[0];
            freq.erase(freq.begin());
        }
        return min_del;
    }
};