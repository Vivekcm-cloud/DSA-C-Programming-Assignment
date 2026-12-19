#include <stdio.h>
#include <string.h>
int main(void){char s[30005]; int st[30005],top=-1,best=0;
 if(!fgets(s,sizeof(s),stdin)) return 0;
 st[++top]=-1;
 for(int i=0;s[i]&&s[i]!='\n';i++){if(s[i]=='(') st[++top]=i;
 else {top--; if(top<0) st[++top]=i; else {int len=i-st[top];if(len>best)best=len;}}}
 printf("%d\n",best);return 0;}
