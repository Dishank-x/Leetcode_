class Solution {
public:
    int findInMountainArray(int target, MountainArray &arr) {
        int n = arr.length();
        int low = 0, high = n-1;

        while(low < high) {
            int mid = low + (high-low)/2;

            if(arr.get(mid) < arr.get(mid+1)) {
                low = mid+1;
            }
            else {
                high = mid;
            }
        }

        int peak = low;

        low = 0;
        high = peak;

        while(low <= high) {
            int mid = low + (high-low)/2;

            if(arr.get(mid) == target)
                return mid;

            if(arr.get(mid) < target)
                low = mid+1;
            else
                high = mid-1;
        }

        low = peak+1;
        high = n-1;

        while(low <= high) {
            int mid = low + (high-low)/2;

            if(arr.get(mid) == target)
                return mid;

            if(arr.get(mid) > target)
                low = mid+1;
            else
                high = mid-1;
        }

        return -1;
    }
};