#include <stdio.h>
#include <string.h>
int main(){
    char str1[100],str2[100];
    scanf("%[^\n]s",&str1);
    scanf(" %[^\n]s",&str2);
    char str3[100];
    scanf(" %[^\n]s",&str3);
    printf("Str1 = %s",str1);
    printf("\nStr2 = %s",str2);
    //strlen()
    printf("\nLength of str1 = %d\nLength of str2 = %d",strlen(str1),strlen(str2));
    // strcpy()
    strcpy(str2,str1);
    printf("\nStr2 = %s",str2);
    // strncpy()
    strncpy(str3,str1,2);
    printf("\nStr3 = %s",str3);
    //strcmp()
    int j=strcmp(str3,str1);
    printf("\n%d ",j);
    //strrev()
    printf("\nreverse of str1 = %s\n",strrev(str1));
    //strcat()
    strcat(str1,str3);
    printf("str1 = %s",str1);
     return 0;
}
