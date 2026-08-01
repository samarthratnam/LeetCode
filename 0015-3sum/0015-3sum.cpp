class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& arr) {
        int n = arr.size();
        /*
        brute force:-

        vector<vector<int>> ans;
        set<vector<int>> s;
        
        for(int i = 0; i< n;i++){
            for(int j = i + 1; j < n;j++){
                for(int k = j + 1; k < n; k++){
                    if(arr[i] + arr[j] + arr[k] == 0){
                        vector<int> trip = {arr[i],arr[j],arr[k]};
                        sort(trip.begin(),trip.end());

                        if(s.find(trip) == s.end()){
                            s.insert(trip);
                            ans.push_back(trip);
                        }
                    } 
                }
            }
        }
        return ans;
______________________________________________________________________________________
        better approach:-

        set<vector<int>> uniquetriplets;
        for(int i = 0;i < n;i++){
            set<int> s;
            for(int j = i+1;j < n;j++){
                int third = -(arr[i] + arr[j]);

                if(s.find(third) != s.end()){
                    vector<int> trip = {arr[i], arr[j] , third};
                    sort(trip.begin(), trip.end());
                    uniquetriplets.insert(trip);
                }
                s.insert(arr[j]);
            } 
        }
        vector<vector<int>> ans(uniquetriplets.begin(), uniquetriplets.end());
        return ans;
__________________________________________________________________________________________
        Optimal:-

        */
        sort(arr.begin(), arr.end());
        vector<vector<int>> ans;
        for(int i = 0; i< n; i++){
            if(i > 0 && arr[i] == arr[i - 1]) continue;  
            int j = i + 1;
            int k = n - 1;
            while(j < k){
                int sum = arr[i] + arr[j] + arr[k];
                if(sum < 0){
                    j++;
                }else if(sum > 0){
                    k--;
                }else{
                    ans.push_back({arr[i], arr[j], arr[k]});
                    j++;
                    k--;

                    while(j < k && arr[j] == arr[j - 1]) j++;
                    while(j < k && arr[k] == arr[k + 1]) k--;
                }
            }
        }
        return ans;
    }
};