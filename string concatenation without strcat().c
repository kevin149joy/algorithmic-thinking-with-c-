#include <stdio.h>
#include <string.h>
void concatenate(char str1[],char str2[]) {
	int i,j;
	i=strlen(str1);
	for(j=0;str2[j]!='\0';j++) {
		str1[i+j]=str2[j];
	}
	str1[i+j]='\0';
}
int main() {
	char str1[200],str2[100];
	printf("Enter first string: ");
	fgets(str1,100,stdin);
	str1[strcspn(str1,"\n")]='\0';
	printf("Enter second string: ");
	fgets(str2,100,stdin);
	str2[strcspn(str2,"\n")]='\0';
	concatenate(str1,str2);
	printf("Concatenated string: %s",str1);
	return 0;
}
