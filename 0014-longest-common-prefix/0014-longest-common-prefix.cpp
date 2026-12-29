class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) return "";

        string pre = strs[0];
        for(size_t a = 1; a<strs.size();++a) {
            while(strs[a].find(pre) != 0) {
                pre.pop_back();
                if(pre.empty()) 
                return "";
            }
        }
        return pre;
    }
};