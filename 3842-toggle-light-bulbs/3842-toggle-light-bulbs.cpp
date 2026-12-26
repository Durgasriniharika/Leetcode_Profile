class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>res;
        map<int,string>mp;
        for(int i=0;i<bulbs.size();i++){
            mp[bulbs[i]]="off";
        }
        for(int i=0;i<bulbs.size();i++){
            if(mp.find(bulbs[i])!=mp.end()){
                if(mp[bulbs[i]]=="off"){
                    mp[bulbs[i]]="on";
                }
                else{
                    mp[bulbs[i]]="off";
                }
            }
        }
        for(auto it:mp){
            if(it.second=="on"){
                res.push_back(it.first);
            }
        }
        return res;
    }
};