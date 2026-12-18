class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
    int sum = 0;
    for(int n = 0; n < k;n++)
    {
        sum += nums[n];
    }
    
    int total = sum;
    for(int i = k; i<nums.size();i++)
    {
        sum +=nums[i];
        sum -=nums[i-k];
        total = max(total,sum);
    }

    return (double)total/k;
    }
};