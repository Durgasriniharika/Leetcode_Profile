class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        // string words_string="";
        // for(string word:words){
        //     words_string+=word;
        // }
        
        // for(int i=0;i<words_string.length();i++){
        //     if(s[i]==words_string[i]){
        //         return true;
        //     }
        //     else{
        //         return false;
        //     }
        // }
        // return false;

        unordered_set<string>st;
        st.insert(s);
        bool flag=false;
        string prefix="";
        for(int i=0;i<words.size();i++){
            prefix+=words[i];
            cout<<prefix<<endl;
            while(st.find(prefix)!=st.end()){
                flag=true;
                break;
            }
        }
        cout<<prefix<<endl;
        return flag;
    }
};