class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> setn;

        for (int num : nums)
        {
        if(setn.count(num)){
            return true;
        }
        setn.insert(num);
        } return false;
        
    }
};