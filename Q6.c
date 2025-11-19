#include <stdio.h>

int main(){
    char Names[5][20] = {"Alice","Bob","Charlie","Diana","Eve"};
    int Marks[5] = {85,92,78,96,88};
    int i;
    int max = Marks[0];
    int index = 0;
    float sum = 0;

    printf("Name\t\tMarks\n");
    for(i=0;i<5;i++){
        printf("%s\t\t%d\n",Names[i],Marks[i]);
        sum = sum + Marks[i];
        if(Marks[i] > max){
            max = Marks[i];
            index = i;
        }
    }

    float average = sum / 5;

    printf("\nTop student: %s with %d marks\n",Names[index],max);
    printf("Class average: %.2f\n",average);

    return 0;
}
