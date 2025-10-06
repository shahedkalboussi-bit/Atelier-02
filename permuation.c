#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int A,B,C;
	printf("saisir deux nombres\n");
	scanf("%d" "%d",&A,&B);
	printf("A:%d\n",A);
	printf("B:%d\n",B);
	C=A;
	A=B;
	B=C;
	printf("la nouvelle valeur A est :%d \nla nouvelle valeur de B est :%d",A,B );
	
	
	return 0;
}