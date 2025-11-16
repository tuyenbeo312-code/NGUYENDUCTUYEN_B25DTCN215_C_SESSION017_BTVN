#include<stdio.h>
#include<string.h>
int main(){
	char str[100];
	int choice;
	int i;
	
	printf("Nhap chuoi vao: ");
	fgets(str, sizeof(str), stdin);
	str[strcspn(str,"\n")] = 0;
	int length = strlen(str);
	
	do{
		printf("\n==============================MENU==============================");
		printf("\n1.In ra chuoi voi toan bo ky tu duoc chuyen thanh chu hoa.");
		printf("\n2.In ra chuoi voi toan bo ky tu duoc chuyen thanh chu thuong.");
		printf("\n================================================================");
		printf("\nLua chon cua ban: ");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				if(str[0]>='a'&& str[0]<='z'){
    				str[0] -= 32;
				}
				for(i=0; i<length; i++){
					if(str[i] >= 'a' && str[i] <= 'z'){
						str[i] -= 32;
					}
				}
				printf("Chuoi sau khi duoc chuyen thanh chu hoa la: %s\n",str);
				break;
			case 2:
				if(str[0]>='A'&& str[0]<='Z'){
    				str[0] += 32;
				}
				for(i=0; i<length; i++){
					if(str[i] >= 'A' && str[i] <= 'Z'){
						str[i] += 32;
					}
				}
				printf("Chuoi sau khi duoc chuyen thanh chu thuong la: %s\n",str);
				break;
		}
	}while(choice!=2);
	return 0;
}