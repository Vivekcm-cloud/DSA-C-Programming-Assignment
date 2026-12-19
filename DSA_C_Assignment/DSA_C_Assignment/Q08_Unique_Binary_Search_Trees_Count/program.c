#include <stdio.h>
int main(){int n;long long dp[20]={0};scanf("%d",&n);dp[0]=1;for(int i=1;i<=n;i++)for(int j=1;j<=i;j++)dp[i]+=dp[j-1]*dp[i-j];printf("%lld\n",dp[n]);return 0;}
