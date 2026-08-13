// 2. 조건문 - switch문
#include <stdio.h>
int main(){
int score = 100;
char grade;

switch(score/10){
case 10: case 9:
grade = 'A';
break;
case 8:
grade = 'B';
break;
case 7:
grade = 'C';
break;
case 6:
grade = 'D';
break;
default:
grade='F';
}
printf("%c\n",grade);

char op;
int op1, op2, result;

printf("연산식 입력 (2 + 3) => ");
scanf("%d %c %d",&op1, &op, &op2);

switch(op){

case '+':
result = op1 + op2;
break;
case '-':
result = op1 - op2;
break;
case '*':
result = op1 * op2;
break;
case '/':
if (op2!=0){
result = op1/op2;
break;
}
else{
printf("0으로 나눌 수 없습니다.");
result = 0;
}
default:
result=-1;
}

printf("%d %c %d = %d\n",op1, op, op2, result);

int menu;

printf("1. 라면\n");
printf("2. 햄버거\n");
printf("3. 두쫀쿠\n");
scanf("%d",&menu);

switch (menu){
case 1:
printf("라면 선택\n");
break;
case 2:
printf("햄버거 선택\n");
break;
case 3:
printf("두쫀쿠 선택\n");
break;
default:
printf("잘못된 선택\n");
}




return 0;
}
