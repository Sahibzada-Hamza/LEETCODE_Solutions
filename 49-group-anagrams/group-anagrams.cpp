class Solution {
public:
    bool areAnagrams(string s1,string s2){
        if (s1.size()!=s2.size()) return false;
        int all[26]={0};
        for(int i=0;i<s1.size();i++){
            int curr1=s1[i]-'a';
            int curr2=s2[i]-'a';
            all[curr1]++;
            all[curr2]--;
        }
        for(int val:all){
            if (val!=0) return false;
        }
        return true;
    }
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;
        vector<bool> used(strs.size(),0);
        for(int i=0;i<strs.size();i++){
            vector<string> curr;
            if(!used[i]){
            curr.push_back(strs[i]);}
            for(int j=i+1;j<strs.size();j++){
                if(!used[j] && areAnagrams(strs[i],strs[j])){
                    curr.push_back(strs[j]);
                    used[j]=1;
                }
            }
            if(!curr.empty())
            ans.push_back(curr);
        }
        return ans;
        
    }
};