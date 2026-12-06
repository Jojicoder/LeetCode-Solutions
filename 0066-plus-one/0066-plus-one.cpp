class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        
       int increment = 0;
       int i = digits.size()-1;
      do{
            increment=0;
            digits[i]++;
            if(digits[i]%10==0&& i!=0)
            {
                digits[i] %=10;
                increment++;
                i--;
            }else if(digits[i]%10==0&& i==0){
                digits[i] %=10;
                digits.insert(digits.begin(),1);
            }

       } while(increment >0);
        return digits;
    }
};