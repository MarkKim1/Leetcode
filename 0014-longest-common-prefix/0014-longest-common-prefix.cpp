class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if(strs.size() == 1) return strs[0];
        string result = "";
        int index = 0;
        while(true){
            for(int i = 1; i < strs.size(); i++){
                if(strs[i - 1].length() <= index ||
                   strs[i].length() <= index ||
                   strs[i-1][index] != strs[i][index]){
                    return result;
                }
            }
            result.push_back(strs[0][index]);
            index++;
        }
    }
};