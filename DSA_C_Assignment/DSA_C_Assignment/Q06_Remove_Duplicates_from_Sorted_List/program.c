#include <stdio.h>
int main(){int n,x,have=0,last=0;scanf("%d",&n);for(int i=0;i<n;i++){scanf("%d",&x);if(!have||x!=last){printf("%s%d",have?" ":"",x);last=x;have=1;}}puts("");return 0;}
