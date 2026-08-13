// 4. 반복문 - do-while문
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
int menu, chicken=0,pizza=0,dduk=0;

do 
{
	printf(">> ");
	scanf("%d",&menu);
	switch (menu){
		case 1:
		chicken++;
		break;
	case 2:
		pizza++;
		break;
	case 3:
		dduk++;
		break;
	case 9:
		printf("치킨 %d개, 피자 %d개, 떡볶이 %d개",chicken,pizza,dduk);
		break;
	default:
		printf("없는 메뉴\n");
}
//} while (menu!=9);
} while (0);

// 숫자 맞추기 게임
int answer,guess,cnt=0;

srand(time(NULL));

//for (int i=0;i<5;i++) {
//	answer = rand()%10+1;
//	printf("%d\n",answer);
//}

answer = rand()%100+1;

do {

	printf("숫자 입력 => ");
	scanf("%d",&guess);
	cnt++;

	if (guess < answer)
		printf("Up\n");
	else if (guess > answer)
		printf("Down\n");
	else
		printf("정답입니다.\n");

if (cnt==5){
        printf("다음기회에");
        break;
}
} while(guess!=answer);

return 0;
}
