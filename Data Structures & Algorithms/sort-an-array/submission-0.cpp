class Solution {
public:
    void mergesort(int left, int right, vector<int>& a){
        if(left< right){
            int mid = left +(right - left)/2;

            mergesort(left, mid, a);
            mergesort(mid+1, right, a);

            merge(left, right, mid, a);

        }
        return;
    }
    void merge(int left, int right, int mid, vector<int>& a){
        int i = left;
        int j = mid +1;
        vector<int> temp;
        temp.reserve(right - left + 1);
        while(i<=mid && j<=right){
            if(a[i]<a[j]){
                temp.push_back(a[i]);
                i++;
            }
            else
            { 
                temp.push_back(a[j]);
                j++;
            }
        
        }
        while(i<=mid){
            temp.push_back(a[i]);
            i++;
        }
        while(j<=right){
            temp.push_back(a[j]);
            j++;
        }
        for (int k = 0; k < temp.size(); k++) {
        a[left + k] = temp[k];
    }
    }
    vector<int> sortArray(vector<int>& nums) {
        int left = 0;
        int right = nums.size() - 1;

       mergesort(left, right, nums);
        return nums;
    }
};