class Solution {
public:
    int maxFreqSum(string s) {
        unordered_set<char>st{'a','e','i','o','u'};
        unordered_map<char,int>mp;
        for(auto it:s){
            mp[it]++;
        }
        int const_maxi=0;
        int vow_maxi=0;
        for(int i=0;i<s.size();i++){
            if(st.find(s[i])!=st.end()){
                vow_maxi=max(vow_maxi,mp[s[i]]);
            }
            else{
                const_maxi=max(const_maxi,mp[s[i]]);
            }
        }
        return vow_maxi+const_maxi;
    }
};