#include <stdio.h>
#include <string.h>

int main(){
    char Names[5][20] = {"Alice","Bob","Charlie","Diana","Eve"};
    int Marks[5] = {85,92,78,96,88};
    int max = Marks[0];
    int index = 0;

    for(int i=1;i<5;i++){
        if(Marks[i] > max){
            max = Marks[i];
            index = i;
        }
    }

    printf("Highest scorer is %s with %d marks\n", Names[index], max);
    return 0;
}
