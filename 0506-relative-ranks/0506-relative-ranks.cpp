class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {

        vector<int> temp = score;

        sort(temp.rbegin(), temp.rend());

        unordered_map<int, int> mp;

        for(int i = 0; i < score.size(); i++) {
            mp[score[i]] = i;
        }

        vector<string> ans(score.size());

        for(int i = 0; i < temp.size(); i++) {

            int originalIndex = mp[temp[i]];

            if(i == 0) {
                ans[originalIndex] = "Gold Medal";
            }
            else if(i == 1) {
                ans[originalIndex] = "Silver Medal";
            }
            else if(i == 2) {
                ans[originalIndex] = "Bronze Medal";
            }
            else {
                ans[originalIndex] = to_string(i + 1);
            }
        }

        return ans;
    }
};