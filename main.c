#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>
int isprime(int i){
    if(i == 1) return 0;
    if(i == 2) return 1;
    if(i % 2 == 0) return 0;
    for(int j = 3; j * j <= i; j +=2){
        if(i % j == 0)
            return 0;
    }
    return 1;
}
int main()
{
    int m,n;
    scanf("%d%d",&m,&n);
    int sum = 0;
    int cnt  = 0;
    for(int i = m; i <= n; i++){
        if(isprime(i)){
            cnt ++;
            sum += i;
        }
    }
    printf("%d %d\n",cnt,sum);
    return 0;
}
