class Solution {
public:
    int mySqrt(int x)  {
       
      long long low=0,high=x,mid,ans;
      
      while(low<=high){
        mid=(low+high)/2;
        long long val=mid*mid;
        if(val==x){
            return mid;

        }
        else if(val>x){
            high=mid-1;
        }
        else{
            ans=mid;
            low=mid+1;
        }
      }
      return ans;
    }
};