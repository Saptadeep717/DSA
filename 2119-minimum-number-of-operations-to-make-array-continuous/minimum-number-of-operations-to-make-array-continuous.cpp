class Solution {
public:
    int minOperations(vector<int>& nums) {
        set<int>st(nums.begin(),nums.end());
        vector<int>temp(begin(st),end(st));
        int n = nums.size();
        int result=n;
        
        for(int i=0; i<temp.size(); i++){
            int L = temp[i];
            int R = L+n-1;

            int j = upper_bound(temp.begin(),temp.end(), R) - temp.begin();
            int in_range = j-i;
            int out_range = n - in_range;

            result = min(result,out_range);

        }
        return result;
    }
};