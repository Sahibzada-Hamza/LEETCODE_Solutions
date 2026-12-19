class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) { 
        vector<int> count(26,0);
        int string_index=0;
        for(int i=0;i<words.size();i++){
            if(words[i].size()>s.size()-string_index)return false;
            //checking on string
            for(int j=0;j<words[i].size() && j< s.size() && string_index<s.size();j++ ){
                count[s[string_index++]-'a']++;
                count[words[i][j]-'a']--;
                if(count[words[i][j]-'a']<0) return false;
            }
            if(string_index==s.size())return true;
        }
        return false;
    }
};