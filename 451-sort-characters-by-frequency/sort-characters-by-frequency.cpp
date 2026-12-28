class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char,int> mp;
        for(int i = 0; i < s.size(); i++){
            mp[s[i]]++;
        }

        vector<pair<int,char>> v;
        for (auto x : mp) {
            v.push_back({x.second, x.first});
        }

        sort(v.rbegin(),v.rend());

        string result = "";

        for(auto x : v){
            for (int i = 0; i < x.first; i++) {
                result += x.second;
            }
        }
        return result;
    }
};