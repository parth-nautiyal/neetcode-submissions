class Solution {
public:
    int maxArea(vector<int>& height) {
        int max_area = 0;
        int n = height.size();
        int i=0;
        int j=n-1;
        while(i<j)
        {
            int len = min( height[i], height[j]);
            int bred = j-i;
            int area = len * bred;
            max_area = max (area, max_area);

            if( height[i] < height[j] )
            {
                i++;
            }
            else if ( height[i] > height[j] )
            {
                j--;
            }
            else
            {
                i++;
                j--;
            }
        }
        return max_area;
    }
};