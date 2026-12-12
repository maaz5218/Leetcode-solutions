class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int i=0,j=nums.size()-1;
        long long prod=1;
        int k=0;
        while(i<j && k<2)
        {
            if(abs(nums[i])>abs(nums[j]))
            {
            prod*=nums[i];
            i++;
            }
            else
            {
            prod*=nums[j];
            j--;
            }
            k++;
        }
        return abs(prod*100000);
    }
};