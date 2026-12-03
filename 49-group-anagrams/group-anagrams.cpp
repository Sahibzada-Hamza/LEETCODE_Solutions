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
        unordered_map<string,vector<string>> groups;
        vector<vector<string>> ans;
        const int size=strs.size();
        //creating anagram froups by sorting chars in em...:)
        for (int i=0;i<size;i++){
            string curr=strs[i];
            sort(curr.begin(),curr.end());
            groups[curr].push_back(strs[i]);
        }
        ans.reserve(groups.size());// better memory only reserving wht req
        for(pair<string,vector<string>> entry : groups ){
            ans.push_back(move(entry.second));
        }
        return ans;
    }
};