#include <stdio.h>
int main(){int n,i,k,pos=-1;scanf("%d",&n);int a[n];for(i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&k);for(i=0;i<n;i++)if(a[i]==k){pos=i;break;}if(pos>=0)printf("Found at position %d\n",pos+1);else printf("Not found\n");return 0;}
