#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){

char str[100];
int choice;

do{
	printf("==================MENU==================\n");
	printf("1. In ra chuoi voi toan bo ki tu duoc chuyen thanh chu HOA\n");
	printf("2. In ra chuoi voi toan bo ki tu duoc chuyen thanh chu thuong\n");
	printf("0. Thoat chuong trinh\n");
	printf("Moi ban nhap lua chon: ");
	scanf("%d",&choice);
	getchar();
	
	if(choice == 0){
		printf("Da thoat chuong trinh!\n");
		break;
	}
	printf("Nhap chuoi: ");
	fgets(str, sizeof(str),stdin);
	str[strcspn(str,"\n")] = '\0';
	
	switch(choice){
		case 1:
			for (int i = 0;str[i] != '\0';i++){
				str[i] = toupper(str[i]);
			}
				printf("Ket qua chu HOA: %s\n",str);
				break;
		case 2:
			for (int i = 0;str[i] != '\0';i++){
				str[i] = tolower(str[i]);
			}
				printf("Ket qua chu thuong: %s\n",str);
				break;
				
		default:
			printf("Lua chon khong hop le, Vui long nhap lai!!!");
	}
	
	
	
}while(choice != 0);


return 0;
}

