#include<stdio.h>
#include<string.h>
int main(){
	char str[100];
	int value;
	int i, j;
	
	printf("Nhap chuoi vao: ");
	fgets(str, sizeof(str), stdin);
	str[strcspn(str, "\n")] = '\0';
	int length = strlen(str);
	
	printf("Nhap vao ky tu muon xoa: ");
	scanf("%c",&value);
	for(i=0, j=0 ; i<length; i++){
		if(str[i] != value){
			str[j++] = str[i];
		}
	}
	str[j++] = 0;
	printf("Chuoi sau khi xoa la: %s\n",str);
	
	
	return 0;
}