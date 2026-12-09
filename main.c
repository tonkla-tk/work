#include <stdio.h>
int main()
{
    int len = 12;
    int x = 12;
    for(int i = 0 ; i < len; i++){
        printf("%d * %d = %d \n",x,i+1,(i+1)*x);
    }
return 0;
}