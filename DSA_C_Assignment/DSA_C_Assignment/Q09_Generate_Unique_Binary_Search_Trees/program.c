#include <stdio.h>
#include <stdlib.h>
typedef struct T{int v;struct T*l,*r;}T;
T* make(int x,T*l,T*r){T*p=malloc(sizeof(T));p->v=x;p->l=l;p->r=r;return p;}
void print(T*t){if(!t){printf("# ");return;}printf("%d ",t->v);print(t->l);print(t->r);}
int count(int a,int b){if(a>b)return 1;int c=0;for(int r=a;r<=b;r++)c+=count(a,r-1)*count(r+1,b);return c;}
void gen(int a,int b,T**out,int *idx){if(a>b){out[(*idx)++]=NULL;return;}for(int r=a;r<=b;r++){T*L[1000],*R[1000];int nl=0,nr=0;gen(a,r-1,L,&nl);gen(r+1,b,R,&nr);for(int i=0;i<nl;i++)for(int j=0;j<nr;j++)out[(*idx)++]=make(r,L[i],R[j]);}}
int main(){int n;scanf("%d",&n);if(n==0){puts("0");return 0;}T*arr[20000];int idx=0;gen(1,n,arr,&idx);printf("%d unique BSTs\\n",idx);for(int i=0;i<idx;i++){print(arr[i]);puts("");}return 0;}
