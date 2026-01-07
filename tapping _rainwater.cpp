class Solution {
    public int trap(int[] height) {
        int leftmax = 0;
        int rightmax = 0;
        int left = 0;
        int right = height.length-1;
        int total = 0;
        while (left <=right) {
            if (leftmax <= rightmax) {
                if (leftmax >= height[left]) {
                    total += leftmax - height[left];
                } else {
                    leftmax = height[left];

                }
                left++;
            } else {
                if (rightmax >= height[right]) {
                    total += rightmax - height[right];
                } else {
                    rightmax = height[right];
                }
                right--;
            }
        }
return total;
    }
}
