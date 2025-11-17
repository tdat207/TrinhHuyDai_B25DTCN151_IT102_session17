#include<stdio.h>
#include<string.h>
int main(){
char str[200];
int left, right;

printf("Nhap chuoi: ");
fgets(str,sizeof(str),stdin);
str[strcspn(str,"\n")] = '\0';

left = 0;
right = strlen(str) - 1;
int isPalindrome = 1; 
while (left < right){
	if (str[left] != str[right]){
		isPalindrome = 0;
		break;
	}
	left++;
	right--;
}
if(isPalindrome)
	printf("La palindrome");
else
	printf("khong phai palindrome");
	
return 0;
}

