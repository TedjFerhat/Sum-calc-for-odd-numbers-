#include <stdio.h>

int main()
{
    int i;
    int n, sum;
    scanf("%d", &n);
    i=1;
    sum=0;
    while (i<=n) {
      sum += i;
      i = i+2;
    }
   
    
    printf(" sum is %d ", sum);

    return 0;
}
