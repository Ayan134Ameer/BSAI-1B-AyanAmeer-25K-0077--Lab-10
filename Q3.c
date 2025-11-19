// Write a program that counts vowels, consonants, digits, and spaces in a string.

#include <stdio.h>
int main(){
    char S[200];
    int v = 0, c = 0, d = 0, sp = 0;
    int i = 0;

    printf("Enter the string:\n");
    fgets(S,200,stdin);

    while (S[i] != '\0'){
        char ch = S[i];

        if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||
            ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U'){
            v = v+1;
        }
        else if (ch>='0' && ch<='9'){
            d = d+1;
        }
        else if (ch==' '){
            sp = sp+1;
        }
        else if ( (ch>='a' && ch<='z') || (ch>='A' && ch<='Z') ){
            c = c+1;
        }

        i = i+1;
    }

    printf("Vowels = %d\n",v);
    printf("Consonants = %d\n",c);
    printf("Digits = %d\n",d);
    printf("Spaces = %d\n",sp);

    return 0;
}
