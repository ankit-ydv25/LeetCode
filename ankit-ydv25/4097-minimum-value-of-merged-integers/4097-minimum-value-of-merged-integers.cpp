class Solution {
public:
    int minMergedInteger(vector<int>& nums) {
        vector<int> newArr;
        for(int i = 0; i < nums.size(); i+=2)
        {
            int num = 0;
            if(nums[i+1]==1000)
            num = nums[i]*10000+nums[i+1];
            else if(nums[i+1]<10)
            num = nums[i]*10+nums[i+1];
            else if(nums[i+1]>=10 && nums[i+1]<100)
            num = nums[i]*100+nums[i+1];
            else 
            num = nums[i]*1000+nums[i+1];

            newArr.push_back(num);
        }
        int min = newArr[0];
        for(int i = 0; i < newArr.size(); i++)
        {
            if(newArr[i]<min)
            min = newArr[i];
        }
        return min;
    }
};