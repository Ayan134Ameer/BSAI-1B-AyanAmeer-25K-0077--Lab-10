// Write a program that extracts and displays the domain from email addresses.
// for e.g :- admin@university.edu becomes university.edu
#include <stdio.h>
#include <string.h>
void extractor(char GMAIL[],int i){
    int LENGTH = strlen(GMAIL);
    while (GMAIL[i]!='@')
    {
        i = i+1;
    }
    for (int a = i+1; a<=(LENGTH-1) ; a++)
    {
        printf("%c",GMAIL[a]);
    }
    return; 
}
int main(){
    char GMAIL[100];
    int i = 0;
    printf("Enter the gmail\n");
    scanf(" %s",GMAIL);
    extractor(GMAIL,i);
}