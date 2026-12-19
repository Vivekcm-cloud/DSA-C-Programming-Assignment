#include <stdio.h>
#include <stdlib.h>
typedef struct N{int v;struct N*n;}N;
int main(){int n,x,k;N*d=malloc(sizeof(N));d->n=NULL;N*t=d;scanf("%d",&n);for(int i=0;i<n;i++){scanf("%d",&x);t->n=malloc(sizeof(N));t=t->n;t->v=x;t->n=NULL;}scanf("%d",&k);
 if(n==0){puts("");return 0;}k%=n;if(k){N*tail=d->n;while(tail->n)tail=tail->n;N*cut=d->n;for(int i=1;i<n-k;i++)cut=cut->n;tail->n=d->n;d->n=cut->n;cut->n=NULL;}
 for(t=d->n;t;t=t->n)printf("%d%s",t->v,t->n?" ":"\n");return 0;}
