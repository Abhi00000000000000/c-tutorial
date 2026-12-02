
#include<stdio.h>
#include<string.h>

int main () {
    
    int size,i ;
    int count = 0 ;
    char a [199] = {"education "};
    size = strlen(a);
    printf("length of the word is = %d",size);
    for(i=0;i<=size;i++){
        printf("%c",a[i]);
        if(a[i] == 'a'|| a[i] == 'e' ||a[i] == 'i' ||a[i] == 'o' ||a[i] == 'u'){
        count++;
        }
        printf("%d",count);
    }
}