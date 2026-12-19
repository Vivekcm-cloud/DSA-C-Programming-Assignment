#include <stdio.h>
#include <stdlib.h>
typedef struct T{int v;struct T*l,*r;}T;
T* node(int x){T*p=malloc(sizeof(T));p->v=x;p->l=p->r=NULL;return p;}
T* readTree(int n){if(n<=0)return NULL;int *a=malloc(n*sizeof(int));for(int i=0;i<n;i++)scanf("%d",&a[i]);if(a[0]==-1)return NULL;T**q=malloc((n+1)*sizeof(T*));int h=0,t=0,i=1;T*root=node(a[0]);q[t++]=root;while(h<t&&i<n){T*p=q[h++];if(i<n&&a[i]!=-1){p->l=node(a[i]);q[t++]=p->l;}i++;if(i<n&&a[i]!=-1){p->r=node(a[i]);q[t++]=p->r;}i++;}free(a);free(q);return root;}
void inorder(T*r){if(!r)return;inorder(r->l);printf("%d ",r->v);inorder(r->r);}
int same(T*a,T*b){if(!a||!b)return a==b;return a->v==b->v&&same(a->l,b->l)&&same(a->r,b->r);}
int mirror(T*a,T*b){if(!a||!b)return a==b;return a->v==b->v&&mirror(a->l,b->r)&&mirror(a->r,b->l);}
int main(){int n;scanf("%d",&n);T*r=readTree(n);printf("%s\n",(!r||mirror(r->l,r->r))?"true":"false");return 0;}
