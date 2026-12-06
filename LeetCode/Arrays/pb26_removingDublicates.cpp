#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int st = 0;
        int st1 = 1;
        int k = 1;
        int n = nums.size();
        while(st1<n) {
            if(nums[st]!=nums[st1]) {
                nums[k] = nums[st1];
                st++;
                k++;
            }

            st1++;
        }

        return k;
    }
};