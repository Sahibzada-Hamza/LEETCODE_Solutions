class Solution {
public:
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