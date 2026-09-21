class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n= heights.size();
        if(n==0 or n==1)return 0;
        int i=0;
        int j= n-1;
        int curr=0,max_area=0;
        while(i<j)
        {
            curr = min(heights[i],heights[j]) * (j-i);
            max_area = max(curr,max_area);
            if(heights[i]<heights[j])
            {
                i++;  
            }
            else if(heights[i]>heights[j])
            {
                j--;
            }
            else
            {
                i++; j--;
            }
        }
        return max_area;
    }
};
