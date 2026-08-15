#include <stdio.h>
int main(){int n,i;long long f=1;scanf("%d",&n);if(n<0){printf("Invalid\n");return 0;}for(i=1;i<=n;i++)f*=i;printf("%lld\n",f);return 0;}
