class Solution {
public:
    int binary_search(vector<int>& arr, int left, int right, int target) {
        while (left < right) {
            int mid = left + (right - left) / 2;
            if (arr[mid] >= target)
                right = mid;
            else
                left = mid + 1;
        }
        return left;
    }
    int findLengthOfShortestSubarray(vector<int>& arr) {
        int left = 0;
        int right = arr.size()-1;
        for(int i = 0;i<arr.size()-1;i++) {
            if(arr[i] > arr[i+1]) {
                left = i;
                break;
            }
            left = i+1;
        }
        if(left == arr.size()-1) return 0;
        for(int i = arr.size()-1;i>0;i--) {
            if(arr[i]<arr[i-1]) {
                right = i;
                break;
            }
        }
        int minans = min(right,(int)arr.size()-left-1);
        for(int i = 0;i<=left;i++) {
            int idx = binary_search(arr, right, arr.size(), arr[i]);
            minans = min(minans, idx - i - 1);
        }
        return minans;
    }
};