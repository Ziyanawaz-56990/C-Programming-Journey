#include <stdio.h>
int main(){int n,x,d,s=0;scanf("%d",&n);x=n;while(x){d=x%10;s+=d*d*d;x/=10;}printf(s==n?"Armstrong\n":"Not Armstrong\n");return 0;}
