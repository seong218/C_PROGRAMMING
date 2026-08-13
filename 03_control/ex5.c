// 5. 반복문 - for문
#include <stdio.h>

int main() {

for (int i=2; i<10; i++){
if (i%2==0) break;
for (int j=1; j<10; j++){

printf("%d * %d = %2d\t",i,j,i*j);

}
putchar(10);
}

//각 자릿수의 합
// 12345
int num,sum=0;
printf("숫자 입력 => ");
scanf("%d",&num); //12345

for (;num>0; num /= 10){
sum+=num%10;
}

printf("%d\n",sum);


int n=5;
// 별표 삼각형 출력1
for (int i=1; i<=n; i++){
for (int j=1; j<=i; j++){
printf("*");
}
putchar(10);
}

// 별표 삼각형 출력2
for (int i=1; i<=n; i++){
for (int j=1; j<=(n+1-i); j++){
printf("*");
}
putchar(10);
}

// 별표 삼각형 출력3
for (int i=1; i<=n; i++){
for (int j=1; j<=(n-i); j++){
printf(" ");
}
for (int k=1; k<=i; k++){
printf("*");
}
putchar(10);
}



return 0;
}
