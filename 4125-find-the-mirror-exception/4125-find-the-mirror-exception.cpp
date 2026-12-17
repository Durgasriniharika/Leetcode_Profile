class Solution {
public:
    string removeLeadingZeroes(string s){
        int i=0;
        while(i<s.size() && s[i]=='0') i++;
        return (i==s.size())?"0":s.substr(i);
    }
    int findMirrorException(vector<int>& nums) {
        vector<string>num;
        for(int i=0;i<nums.size();i++){
            num.push_back(to_string(nums[i]));
        }
        unordered_map<string,int>mp;
        for(auto it:num){
            mp[it]++;
        }
        for(int j=0;j<num.size();j++){
            string temp=num[j];
            reverse(temp.begin(),temp.end());
            temp=removeLeadingZeroes(temp);
            if(mp.find(temp)==mp.end()){
                return stoi(num[j]);
            }
        }
        return -1;
    }
};