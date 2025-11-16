#include<stdio.h>
#include<string.h>

int main(){
	char str01[100];
	char str02[100];
	
	printf("Nhap vao chuoi thu nhat: ");
	fgets(str01, sizeof(str01), stdin);
	str01[strcspn(str01,"\n")] = '\0';
	printf("Nhap vao chuoi thu hai: ");
	fgets(str02, sizeof(str02), stdin);
	str02[strcspn(str02,"\n")] = '\0';
	
	strcat(str01, str02);
	printf("Chuoi moi la: %s\n",str01);




	return 0;
}