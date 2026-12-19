#include <stdio.h>
#include <stdlib.h>
typedef struct Node{int v;struct Node*n;}Node;
Node* add(Node* t,int x){Node*p=malloc(sizeof(Node));p->v=x;p->n=NULL;if(!t)return p;Node*q=t;while(q->n)q=q->n;q->n=p;return t;}
int main(){int n,m,x;Node*a=NULL,*b=NULL,*h=NULL, dummy={0,NULL},*tail=&dummy;
 scanf("%d",&n);while(n--&&scanf("%d",&x)==1)a=add(a,x);
 scanf("%d",&m);while(m--&&scanf("%d",&x)==1)b=add(b,x);
 while(a&&b){if(a->v<=b->v){tail->n=a;a=a->n;}else{tail->n=b;b=b->n;}tail=tail->n;}
 tail->n=a?a:b;h=dummy.n;while(h){printf("%d",h->v);if(h->n)printf(" ");h=h->n;}puts("");return 0;}
