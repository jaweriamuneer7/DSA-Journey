#include<iostream>
#include<vector>

using namespace std;

class Solution {
public:
    int maxArea(vector<int>& height) {
        int maxArea = 0;
        int st = 0;
        int n = height.size();
        int end = n-1;
        int maxArea1,w,l;

        while(st<end) {
            w = end-st;
            if(height[st]<height[end]) {
                l = height[st];
                st++;
            }
            else if(height[st]>height[end]) {
                l = height[end];
                end--;
            }
            else if(height[st]==height[end]) {
                l = height[st];
                st++;
            }
            maxArea1 = w*l;
            if(maxArea1>maxArea) {
                maxArea = maxArea1;
            }
        }

        return maxArea;
    }
};