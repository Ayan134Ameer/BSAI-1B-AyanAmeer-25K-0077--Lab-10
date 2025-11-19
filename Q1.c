// Question 1:
// Create a program that validates password strength based on these rules:
//  At least 8 characters long
//  Contains at least one uppercase letter
//  Contains at least one digit
//  Contains at least one special character (!, @, #, $, %)
#include <stdio.h>
#include <string.h>
void Validate(int Upper_Count,int Lower_Count,int Special_Count,int Num_Count,char User_String[]){
    int Length = 8;
    while (strlen(User_String)<Length)
    {
        printf("Enter the password again\n");
        scanf("%s",User_String);
    }
    for (int i = 0; i < strlen(User_String); i++)
    {
        if (User_String[i]>='A'&& User_String[i]<='Z')
        {
            Upper_Count = Upper_Count+1;
        }
        if (User_String[i]>='a' && User_String[i]<='z')
        {
            Lower_Count = Lower_Count+1;
        }
        if (User_String[i]=='!' || User_String[i]=='@' || User_String[i]=='#' || User_String[i]=='$' || User_String[i]=='%')
        {
            Special_Count = Special_Count+1;
        }
        if (User_String[i]>='0' && User_String[i]<='9')
        {
            Num_Count = Num_Count+1;
        }
    }
    if (Num_Count>=1 && Special_Count>=1 && Lower_Count>=1 && Upper_Count>=1)
    {
        printf("Valid Password\n");
        return;
    }
    else{
        printf("Invalid Password\n");
        return;
    }
}
int main(){
    int Upper_Count = 0;
    int Lower_Count = 0;
    int Special_Count = 0;
    int Num_Count = 0;
    char User_String[100];
    printf("Enter the password\n");
    scanf(" %s",User_String);
    Validate(Upper_Count,Lower_Count,Special_Count,Num_Count,User_String);
}