#include <stdio.h>
int main(){int n,i,sum=0;scanf("%d",&n);int a[n];for(i=0;i<n;i++){scanf("%d",&a[i]);sum+=a[i];}printf("Sum = %d\nAverage = %.2f\n",sum,(float)sum/n);return 0;}
