#include <stdio.h>
int main(){int n,k,a[100005],dq[100005],h=0,t=0;scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&k);for(int i=0;i<n;i++){while(h<t&&dq[h]<=i-k)h++;while(h<t&&a[dq[t-1]]<=a[i])t--;dq[t++]=i;if(i>=k-1)printf("%s%d",i==k-1?"":" ",a[dq[h]]);}puts("");return 0;}
