// 1. 연산자(대입, 산술)
#include <stdio.h>

int main(){
//대입 연산
int a,b=10;

printf("%d, %d\n",a,b);

a=b=20;
printf("%d, %d\n",a,b);

//산술 연산자
a = 5, b = 2;
printf("%d + %d = %d\n",a,b,a+b);
printf("%d - %d = %d\n",a,b,a-b);
printf("%d * %d = %d\n",a,b,a*b);
printf("%d / %d = %d\n",a,b,a/b);
printf("%d %% %d = %d\n",a,b,a%b);

//자동 형변환
double d = a;
printf("%.1f\n",d);

d = a + 3.5; // 5.0  + 3.5 = 8.5
printf("%.1f\n",d);

// 강제 형변환(Casting)
// 5/2=2 -> 2.5
printf("%.1f\n",(float)a / b);

char c1 = 100, c2 = 100;
printf("%d, %d\n",sizeof(c1), sizeof(c2));
printf("%d\n",sizeof(c1+c2));

char c = c1+c2;
printf("%d\n",c);

int a2=255;
c = a2;
printf("%d\n",c);

d = 3.14;
int i = d;
printf("%d\n",i);

return 0;
}
