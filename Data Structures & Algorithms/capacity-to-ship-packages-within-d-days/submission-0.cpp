class Solution {
public:
    bool sumDiff(vector<int>ans,int mid, int days){
        int ship = 1;
        int currentMid = mid;
        for(int w :ans){
            if(currentMid-w<0){
                ship++;
                if(ship>days){
                    return false;
                }
                currentMid = mid;
            }
            currentMid-=w;
            
            
            
        }
        return true;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int summ = 0;
        int low = INT_MIN;
        for(int i = 0;i<weights.size();i++ ){
            if(weights[i]>low){
                low = weights[i];
            }
        }
        for(int i =0;i<weights.size();i++){
            summ+=weights[i];
        }
       int high = summ;
        while(low<=high){
            int mid = (low+high)/2;
            if(sumDiff(weights,mid,days)){
                high = mid-1;
            }
            else if(!sumDiff(weights,mid,days)){
                low = mid+1;
            }
        }
        return low;
        
    }
};