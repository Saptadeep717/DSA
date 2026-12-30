class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int left=0, right=n-1;
        int ans =0, maxi=0;
        while(left < right){
            int minH = min(height[left], height[right]);

            if(minH == height[left]){
                ans = height[left]*(right-left);
                left++;
            }else{
                ans = height[right]*(right-left);
                right--;
            }
            maxi = max(maxi,ans);
        }
        return maxi;
    }
};