class Solution {
public:
    string getPermutation(int n, int k) {
        vector<char> digits;
        int fact=1;
        for(int i=1;i<=n;i++){
            digits.push_back('0' + i);
            fact *=i;

        }
        k--;
        string ans;
        for(int remaining =n;remaining >=1; remaining--){
            fact /= remaining;
            int index = k /fact;
            k %=fact;
            ans += digits[index];
            digits.erase(digits.begin()+index);
        }
   
      return ans;
    }
};