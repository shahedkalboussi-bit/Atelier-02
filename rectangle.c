#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int a,b,p,s;
	printf("donner longeur");
	scanf("%d",&a);
	printf("donner largeur");
	scanf("%d",&b);
	p=((a+b)*2);
	s=a*b;
	printf("le surface est:%d\nle perimetre est:%d ",s,p);
	return 0;
}