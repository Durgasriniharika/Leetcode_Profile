class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        unordered_set<string>st;
        st.insert(s);
        bool flag=false;
        string prefix="";
        for(int i=0;i<words.size();i++){
            prefix+=words[i];
            cout<<prefix<<endl;
            if(st.find(prefix)!=st.end()){
                flag=true;
                //break;
            }
        }
        cout<<prefix<<endl;
        return flag;
    }
};