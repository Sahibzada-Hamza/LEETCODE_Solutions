class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) { 
        int total_sizes_words=0;
        //words all size check
        for(int i=0;i<words.size();i++){
                total_sizes_words+=words[i].size();    
        }
        if(total_sizes_words<s.size())return false;
        // counting
        vector<int> count(26,0);
        // breaking and checking now on words.size.size()
        int string_index=0;
        for(int i=0;i<words.size();i++){
            if(words[i].size()>s.size()-string_index)return false;
            //checking on string
            for(int j=0;j<words[i].size() && j< s.size() && string_index<s.size();j++ ){
                count[s[string_index++]-'a']++;
                count[words[i][j]-'a']--;
                if(count[words[i][j]-'a']<0) return false;
            }
            // for(int p=0;p<words[i].size() && p<s.size();p++){
                
            // }
            //now bool if wrong
            // for(int t=0;t<count.size();t++){
            //     if(count[t]<0)return false;
            // }
            
            if(string_index==s.size())return true;
        }
        // 
        return true;
    
    }
};
