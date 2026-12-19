#include <stdio.h>
#include <string.h>
int main(void){char s[100005], st[100005]; int top=-1, ok=1;
 if(!fgets(s,sizeof(s),stdin)) return 0;
 for(int i=0;s[i] && s[i]!='\n';i++){char c=s[i];
 if(c=='('||c=='['||c=='{') st[++top]=c;
 else if(c==')'||c==']'||c=='}'){if(top<0){ok=0;break;} char o=st[top--];
 if(!((o=='('&&c==')')||(o=='['&&c==']')||(o=='{'&&c=='}'))){ok=0;break;}}
 else {ok=0;break;}}
 if(top!=-1) ok=0; puts(ok?"true":"false"); return 0;}
