#include<iostream>
#include<vector>
using namespace std;
int main(){
    int count = 0;
    cout<<"Enter count of coins";
    cin>>count;
    vector<int>coins(count,0);

    cout<<"Enter all coins value in sorted order(asc)";
    for(int i=0;i<=count;i++){
        cin>>coins[i];
    }

    int target=0;
    cout<<"Enter target amount";
    cin>>target;
    
    vector<int> dp(target+1,inf);
    dp[0]=1;
    for(int i=1;i<=target;i++){
        for(int j=0;j<ccount;j++){
            if(coins[j]<=i){
                dp[i]=min(dp[i],dp[i-coins[j]]+1);
            }
        }
    }
    cout<<dp[target];
    return 0;
}   