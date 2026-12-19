class Solution {
public:
    // bool issame(vector<int> a,vector<int> b){
    //     for(int i=0;i<a.size();i++){
    //         if(a[i]!=b[i])return false;
    //     }
    //     return true;
    // }
    bool isPrefixString(string s, vector<string>& words) {
        
        
        int total_sizes_words=0;
        //words all size check
        for(int i=0;i<words.size();i++){
                total_sizes_words+=words[i].size();    
        }
        if(total_sizes_words<s.size())return false;
        // counting
        vector<int> count(26,0);
        // vector<int> check(26,0);
        // breaking and checking now on words.size.size()
        int string_index=0;
        for(int i=0;i<words.size();i++){
            if(words[i].size()>s.size()-string_index)return false;
            //checking on string
            for(int j=0;j<words[i].size() && j< s.size() && string_index<s.size();j++ ){
                count[s[string_index++]-'a']++;
            }
            for(int p=0;p<words[i].size() && p<s.size();p++){
                count[words[i][p]-'a']--;
            }
            //now bool if wrong
            for(int t=0;t<count.size();t++){
                if(count[t]<0)return false;
            }
            if(string_index>s.size()) return false;
            else if(string_index==s.size())return true;
        }
        // 
        return true;
    
    }
};
//for(int i=0;i<k;i++){
        //     string curr=words[i];
        //     for(int j=0;j<curr.size();j++){
        //         count[curr[j]-'a']--;
        //     }
        //     //check
        //     if(issame(count,check)) return true;
        //     for(int s=0;s<count.size();s++){
        //         if(count[s]<0)return false;
        //     }
        // }