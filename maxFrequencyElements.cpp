class Solution {
public:
    int maxFrequencyElements(vector<int>& arr) {
        int n = arr.size();
        int count = 1;
        int ans = 0;
        int maxCountOfFreq = 0;
        int res = 1;
        sort(arr.begin(),arr.end());
        for(int i=1;i<n;i++){
            if(arr[i-1] == arr[i]) count++;
            else{
                if(ans == count) res++;
                if(count > maxCountOfFreq){
                    maxCountOfFreq = count;
                    ans = count;
                    res = 1;
                }
                count = 1;
            }
        }
        if(ans == count) res++;
        if(count > maxCountOfFreq){
            maxCountOfFreq = count;
            res = 1;
        }
        if(maxCountOfFreq == 1) return n;
        return res * maxCountOfFreq;
    }
};
