#include <stdio.h>
#include <string.h>
int countWord(char str[],char word[]) {
	int i,j,count=0,len1,len2,match;
	len1=strlen(str);
	len2=strlen(word);
	for(i=0;i<len1;i++) {
		if(i==0 || str[i-1]==' ') {
			match=1;
			for(j=0;j<len2;j++) {
				if(str[i+j]!=word[j]) {
					match=0;
					break;
				}
			}
			if(match==1 && (str[i+len2]==' ' || str[i+len2]=='\n' || str[i+len2]=='\0')) {
				count++;
			}
		}
	}
	return count;
}
int main() {
	char str[200],word[50];
	int count;
	printf("Enter a sentence: ");
	fgets(str,200,stdin);
	printf("Enter word to search: ");
	scanf("%s",word);
	count=countWord(str,word);
	printf("Frequency of word = %d",count);
	return 0;
}
