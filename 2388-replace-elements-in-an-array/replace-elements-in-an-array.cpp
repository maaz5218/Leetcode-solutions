class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        vector<int>pos(1e6+1,-1);
     for(int i=0;i<nums.size();i++)
     {
        pos[nums[i]]=i;
     }   
     for(auto &r:operations)
     {
        int idx=pos[r[0]];
        if(idx!=-1)
        {
        nums[idx]=r[1];
        pos[r[1]]=pos[r[0]];
        }
     }
     return nums;

    }
};