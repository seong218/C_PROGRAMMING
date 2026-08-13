// 2.연산자(복합대잉, 증감)
#include <stdio.h>

int main(){

int a=10;
//a=a+3;
a+=3;
printf("%d\n",a);
a-=3;
printf("%d\n",a);
a*=3;
printf("%d\n",a);
a/=3;
printf("%d\n",a);
a%=3;
printf("%d\n",a);

//증감 연산자
a=1;
a++;
printf("%d\n",a);

--a;
printf("%d\n",a);

int b = ++a;
printf("%d, %d\n",a,b);

b = a++;
printf("%d, %d\n",a,b);

return 0;
}
