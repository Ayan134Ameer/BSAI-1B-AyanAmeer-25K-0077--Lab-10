#include <stdio.h>
#include <string.h>

char Encrypted_String[100];

void Encrpyt(char User_String[]){
    printf("Encrypted string is\n");
    int n = strlen(User_String);
    for (int i = 0; i < n; i++){
        if (User_String[i] == ' '){
            Encrypted_String[i] = User_String[i];
        }
        else{
            Encrypted_String[i] = User_String[i] + 3;
        }
        printf("%c", Encrypted_String[i]);
    }
    Encrypted_String[n] = '\0'; // terminate string
    printf("\n");
}

void Decrpyt(char Encrypted_String[]){
    printf("Your decrypted string is\n");
    int n = strlen(Encrypted_String);
    for (int i = 0; i < n; i++){
        if (Encrypted_String[i] == ' '){
            printf(" ");
        }
        else{
            printf("%c", Encrypted_String[i] - 3);
        }
    }
    printf("\n");
}

int main(){
    char User_String[100];
    printf("Enter the string which is to be encrypted\n");
    scanf(" %[^\n]", User_String);

    Encrpyt(User_String);
    Decrpyt(Encrypted_String);

    return 0;
}
