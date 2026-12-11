class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>map;

        for(int i=0 ; i<nums.size() ; i++){
            map[nums[i]]=i;
        }

        for(int i=0 ; i<operations.size() ; i++){

            int oldval=operations[i][0];
            int newwal=operations[i][1];

            int index=map[oldval];

            nums[index]=newwal;

            map[newwal]=index;
            map.erase(oldval);
        }
        return nums;

    }
};