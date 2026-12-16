class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int mx=1;
        int cr=1;
        bool flag=false;
        int idx=-1;
        int temp=-1;
        for(int i=1;i<nums.size();i++)
        {
            if(nums[i]>=nums[i-1])
                {
                    cr++;
                }
            else
                {
                    if(flag)
                    {
                        if(cr>mx)
                            mx=cr;
                        flag=false;
                        cr=1;
                        nums[idx]=temp;
                        i=idx;
                    }
                    else
                    {
                        flag=true;
                        idx=i;
                        cr++;
                        temp=nums[i];
                        nums[i]=nums[i-1];

                    }
                }

        }
     if(flag)
     nums[idx]=temp;
     if(cr>mx)
     mx=cr;
     cr=1;
     flag=false;
     temp=-1;
     idx=-1;
     for(int i=nums.size()-2;i>=0;i--)
        {
            if(nums[i]<=nums[i+1])
                {
                    cr++;
                }
            else
                {
                    if(flag)
                    {
                        if(cr>mx)
                            mx=cr;
                        flag=false;
                        cr=1;
                        nums[idx]=temp;
                        i=idx;
                    }
                    else
                    {
                        flag=true;
                        idx=i;
                        cr++;
                        temp=nums[i];
                        nums[i]=nums[i+1];

                    }
                }

        }

        if(cr>mx)
        mx=cr;
        return mx;
    }
};