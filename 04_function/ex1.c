// 1. 함수 - 기본
#include <stdio.h>
#include "myheader.h"
#include <ctype.h>

int main(){

printf("%d\n",add(5,2));
printf("%d\n",sub(5,2));
printf("%d\n",mul(5,2));
printf("%.1f\n",div(5,2));

//입력문자 -> 알파벳인지, 숫자인지 판별
// is_alpha(char c) : 알파벳이면 1, 아니면 0
// is_number(char c) : 숫자 1, 아니면 0
char c;
printf("문자 입력 => ");
scanf("%c",&c);

if (is_alpha(c)) printf("알파벳\n");
else if (is_number(c)) printf("숫자\n");
else printf("기타 문자\n");

if (isalpha(c)) printf("알파벳\n");
else if (isdigit(c)) printf("숫자\n");
else printf("기타 문자\n");

return 0;
}


int add(int a, int b){
return a+b;
}

int sub(int a, int b){
return a-b;
}

int mul(int a, int b){
return a*b;
}

float div(int a, int b){
return (float)a/b;
}

int is_alpha(char c){
if (('A'<=c && c<='Z') || ('a'<=c && c<='z')) return 1;
else return 0;
}

int is_number(char c){
if (('0'<=c && c<='9')) return 1;
else return 0;
}
