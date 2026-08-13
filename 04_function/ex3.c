// 3. 함수 - 재귀함수
#include <stdio.h>

int factorial(int);
int fibo(int);
int fibo2(int);
int gcd(int, int);
int gcd2(int, int);

int main(){

// 팩토리얼
int n = 5;
printf("factorial: %d\n",factorial(n));
// 피보나치 수열
printf("fibo: %d\n",fibo(n));
printf("fibo: %d\n", fibo2(n));
// 최대공약수 (유클리드 호제법)
// gcd(a,b) = gcd(b, a%b)
printf("GCD: %d\n",gcd(72,30)); // 6
printf("GCD: %d\n",gcd2(72,30)); // 6

return 0;
}

int factorial(int n){
if (n<=1) return 1; // 종료 조건
return n * factorial(n-1); // 재귀 호출
}

int fibo(int n){
if (n<=1) return n; // 종료 조건
return fibo(n-1) + fibo(n-2); // 재귀 호출
}

int fibo2(int n){
if (n<=1) return n;
int prev=0, curr=1, next;

for (int i=2; i<=n; i++){
next =prev + curr;
prev = curr;
curr = next;

}
return curr;
}

int gcd(int a, int b){
if (b==0) return a;
return gcd(b,a%b);

}

int gcd2(int a, int b){
int tmp;
while (b!=0){
tmp = a;
a = b;
b = tmp % b;


}
return a;
}
