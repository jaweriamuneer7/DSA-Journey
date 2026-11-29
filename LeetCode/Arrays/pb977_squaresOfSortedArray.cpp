#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
       int n = nums.size();
       vector<int> ans(n);
       int st = 0;
       int end = n-1;
       int k = n-1;

       while(st<=end) {
        if(abs(nums[end])>abs(nums[st])) {
            ans[k] = (nums[end]*nums[end]);
            end--;
        }
        else if(abs(nums[st])>abs(nums[end])) {
            ans[k] = (nums[st]*nums[st]);
            st++;
        }
        else if(abs(nums[st])==abs(nums[end])) {
            ans[k] = (nums[st]*nums[st]);
            st++;
        }
        k--;
       }

       return ans;
    }
};