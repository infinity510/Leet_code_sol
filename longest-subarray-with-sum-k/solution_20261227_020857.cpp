int longestSubarrayWithSumK(vector<int> a, long long k) {
    // Write your code here
int result =0;
    int n = a.size();
    int i = 0 ;
    long long sum = 0;
    for(int j = 0 ; j<n;j++){
        sum+=a[j];
        if(sum < k){
            continue;
        }
        else if(sum ==k){
            result = max(result,j-i+1);

        }
        while (sum > k ){
            sum-=a[i];
            i++;
            if(sum == k){
                result = max(result,j-i+1);
            }
        }
    }
    return result;
}