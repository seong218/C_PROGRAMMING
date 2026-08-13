// 3. 문자열 함수

#include <stdio.h>
#include <string.h>

int main(){

char str1[] = "apple banana";
char str2[10] = {0};

printf("%d\n",strlen(str1)); //5
printf("%d\n",sizeof(str1)); //6

// 문자열 복사
//strcpy(str2,str1); // 버퍼 오버플로우 가능
strncpy(str2, str1, sizeof(str2)-1);
puts(str2);

// 문자열 비교
char str3[10] = "apple";
char str4[10] = "apple2";
printf("%d\n",strcmp(str3,str4));

// 문자열 연결
//strcat(str3,str4);
strncat(str3,str4,sizeof(str3) - strlen(str3) - 1);
puts(str3);

// 문자열 교환
//int a = 10, b = 20;
//int temp;
//temp = a;
//a = b;
//b = temp;

char a[10] = "apple";
char b[10] = "banana";
char temp[10] = {0};

strncpy(temp,a,sizeof(temp)-1);
strncpy(a,b,sizeof(a)-1);
strncpy(b,temp,sizeof(b)-1);
printf("%s %s\n",a,b);

return 0;
}
