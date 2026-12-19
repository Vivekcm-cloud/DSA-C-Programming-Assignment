#include <stdio.h>
#include <stdlib.h>
typedef struct N{int v;struct N*n;}N;
int main(){int n,x;N d={0,NULL},*t=&d;scanf("%d",&n);while(n--){scanf("%d",&x);t->n=malloc(sizeof(N));t=t->n;t->v=x;t->n=NULL;}
 N *p=&d;while(p->n&&p->n->n){N*a=p->n,*b=a->n;a->n=b->n;b->n=a;p->n=b;p=a;}
 for(t=d.n;t;t=t->n)printf("%d%s",t->v,t->n?" ":"\n");if(!d.n)puts("");return 0;}
