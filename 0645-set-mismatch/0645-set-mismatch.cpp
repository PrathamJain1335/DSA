class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        set<int> s(nums.begin(),nums.end());

        vector<int> v1;

        for(int i =0;i<nums.size()-1;i++){
            if(nums[i]==nums[i+1]){
                v1.push_back(nums[i]);
            }
        }
        for(int i=1;i<=nums.size();i++){
            if(s.find(i)==s.end()){
                v1.push_back(i);
            }
        }
        return v1;

    }
};