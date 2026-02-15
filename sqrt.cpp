#include<bits/stdc++.h>
using namespace std;

// class Solution {
// public:
    int mySqrt(int x) {
        if (x < 2) return x;  

        int low = 1, high = x, ans = 0;

        while (low <= high) {
            long long mid = low + (high - low) / 2;
            long long sq = mid * mid;

            if (sq == x)
                return mid;
            else if (sq < x) {
                ans = mid;       
                low = mid + 1;   
            } else {
                high = mid - 1;  
            }
        }

        return ans;
    }
// };

int main()
{
    cout<<"hii";
  mySqrt(16);
  cout<<"bye"<<mySqrt;
  return 0;
}
