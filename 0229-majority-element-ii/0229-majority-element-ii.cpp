class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int nums1 = 0, nums2 = 1;
        int count1 = 0, count2 = 0;

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == nums1) {
                count1++;
            }
            else if (nums[i] == nums2) {
                count2++;
            }
            else if (count1 == 0) {
                nums1 = nums[i];
                count1 = 1;
            }
            else if (count2 == 0) {
                nums2 = nums[i];
                count2 = 1;
            }
            else {
                count1--;
                count2--;
            }
        }

        // Verify candidates
        count1 = 0;
        count2 = 0;

        for (int num : nums) {
            if (num == nums1) count1++;
            else if (num == nums2) count2++;
        }

        vector<int> ans;

        if (count1 > nums.size() / 3) ans.push_back(nums1);
        if (count2 > nums.size() / 3) ans.push_back(nums2);

        return ans;
    }
};