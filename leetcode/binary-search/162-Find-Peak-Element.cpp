class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) {
            return 0;
        } else if (n == 2) {
            return (nums[0] > nums[1] ? 0 : 1);
        } else {
            int i = 0;
            int j = nums.size() - 1;
            while (i <= j) {
                int mid = i + (j - i) / 2;
                // cout << mid << endl;
                if (mid + 1 >= n) {
                    if (nums[mid] > nums[mid - 1]) {
                        return mid;
                    } else {
                        j = mid - 1;
                    }
                    continue;
                }
                if (mid - 1 < 0) {
                    if (nums[mid] > nums[mid + 1]) {
                        return mid;
                    } else {
                        i = mid + 1;
                    }
                    continue;
                } else if (nums[mid] < nums[mid + 1] &&
                           nums[mid] > nums[mid - 1]) {

                    i = mid + 1;
                } else if (nums[mid] > nums[mid + 1] &&
                           nums[mid] < nums[mid - 1]) {
                    j = mid - 1;
                } else if (nums[mid] > nums[mid - 1] &&
                           nums[mid] > nums[mid + 1]) {
                    return mid;
                } else if (nums[mid] < nums[mid - 1] &&
                           nums[mid] < nums[mid + 1]) {
                    j = mid - 1;
                }
            }
        }
        return -1;
    }
};