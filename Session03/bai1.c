#include<stdio.h>
	int main(){
					char name[100];
				printf("nhap ten cua minh : ");
				fgets(name, sizeof(name), stdin);	
				printf("ban rat la ngu  : %s ",name);
		return 0;
	}
