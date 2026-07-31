class Solution {
public:
    int maxArea(vector<int>& height) {

        /*
        int mw = 0;
        for(int i = 0;i<height.size();i++){
            for(int j = i + 1; j<height.size(); j++){
                int w = j - i;
                int h = min(height[i],height[j]);
                int area = h * w;
                mw = max(area,mw);
            }

        }
        return mw;
        TLE */

        int lp = 0;
        int rp = height.size() - 1;
        int mw = 0;
        while(lp < rp){
            int w = rp - lp;
                int h = min(height[lp],height[rp]);
                int area = h * w;
                mw = max(area,mw);
            height[lp] < height[rp]? lp++ : rp--;
        }
        return mw;
    }
};