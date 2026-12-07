class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        if(n == 1){
            if(hamsters[0] == 'H') return -1;
            else return 0;
        }
        int ans = 0;
        for(int i=0;i<n;i++){
            if(hamsters[i] == 'H'){
                if(i > 0 && hamsters[i-1] == 'H' && i < n-1 && hamsters[i+1] == 'H') return -1;
                if(i == 0 && n > 1 && hamsters[i+1] == 'H') return -1;
                if(i == n-1 && n > 1 && hamsters[i-1] == 'H') return -1;
                bool prev = false;
                bool curr = false;
                if(i != 0 && hamsters[i-1] == 'S') prev = true;
                if(i != n-1 && hamsters[i+1] == 'S') curr = true;
                if(!prev && !curr){
                    if(i !=  n-1 && hamsters[i+1] == '.'){
                        ans++;
                        hamsters[i+1] = 'S';
                    }
                    else{
                        ans++;
                        hamsters[i-1] = 'S';
                    }
                }
            }
        }
        return ans;
    }
};