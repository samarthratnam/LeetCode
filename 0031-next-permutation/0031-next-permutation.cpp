class Solution {
public:
    void nextPermutation(vector<int>& a) {

//we can use this with STL:
        //next_permutation(a.begin(),a.end());


//full explaination:
        int n = a.size();
        int piv = -1;

        // Step 1: find pivot
        for(int i = n - 2; i >= 0; i--) {
            if(a[i] < a[i + 1]) {
                piv = i;
                break;
            }
        }

        // Step 2: no pivot
        if(piv == -1) {
            reverse(a.begin(), a.end());
            return;
        }

        // Step 3: find next greater element
        for(int i = n - 1; i > piv; i--) {
            if(a[i] > a[piv]) {
                swap(a[i], a[piv]);
                break;
            }
        }

        // Step 4: reverse suffix
        reverse(a.begin() + piv + 1, a.end());   
    }
};