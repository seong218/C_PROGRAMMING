// 5. 변수
#include <stdio.h>

void my_func(); //함수 프로토타입 선언

int global_var; //전역변수

int main(){

// 변수 선언 : 자료형 변수명
int num;

printf("%d\n",num); //쓰레기값

num=10;
int n1 = 10, n2 = 10;
n1 = n2 = 20;
printf("%d %d\n",n1,n2);

//지역변수
int x = 10;
{
int y = 20;
printf("%d, %d\n",x,y);
}

//printf("%d, %d\n",x,y);

//전역변수
printf("%d\n",global_var);
my_func(); //함수 호출
printf("%d\n",global_var);
global_var=20;

int i=3;
{
int i = 5;
printf("%d\n",i);
}

// 식별자
int score, score2, _score;
//int 2score;
int $score;
//int int;
int Int;

// 상수
int max_len = 0;
const int MAX_LEN = 0;

max_len = 10;
MAX_LEN = 10;

return 0;
}


void my_func(){

printf("%d\n",global_var);
global_var = 10;

}

