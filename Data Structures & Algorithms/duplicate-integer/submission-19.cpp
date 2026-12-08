class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        // unordered_set<int> s;
        // for(int c: nums){
        //     if(s.contains(c)) return true;
        //     s.insert(c);
        // }
        // return false;
        // if(nums.size()==0) return false;
        sort(nums.begin(),nums.end());
        for(int i=0;i+1<nums.size();i++)
        if(nums[i]==nums[i+1]) return true;

        return false;
    }
};