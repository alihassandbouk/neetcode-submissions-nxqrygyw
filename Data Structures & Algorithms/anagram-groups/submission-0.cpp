class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> stringMap;
        vector<vector<string>> result;

        for(auto& str: strs){
            string sorted_str = str;
            sort(sorted_str.begin(),sorted_str.end());

            stringMap[sorted_str].push_back(str);
        }

        for(auto& str: stringMap){
            result.push_back(str.second);
        }

        return result;
    }
};
