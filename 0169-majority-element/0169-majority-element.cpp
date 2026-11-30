class Solution {
public:
    int majorityElement(vector<int>& nums) {


       int candi = 0;
       int count = 0;
       for(int n: nums)
        {
            if(count ==0)
            {
                candi = n;
            }

            if(candi == n)
            {
                count++;
            }
            else
            {
                count--;
            }
        }

        return candi;
    }
};

