#include <stdio.h>
#include <string.h>

int main() {
    char students[4][20] = {"Alice","Bob","Charlie","Diana"};

    char courses[4][5][20] = {
        {"Math","Physics","English"},                 
        {"Biology","Chemistry"},                     
        {"Math","Computer","Physics","English"},     
        {"History","Math","Geography","Physics","Art"}
    };

    int count[4] = {3,2,4,5};

    printf("Student course list:\n");
    for (int i = 0; i < 4; i++) {
        printf("%s: ", students[i]);
        for (int j = 0; j < count[i]; j++) {
            printf("%s ", courses[i][j]);
        }
        printf("\n");
    }

    char target[20];
    printf("\nEnter course to search: ");
    scanf("%s", target);

    printf("\nStudents taking %s:\n", target);
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < count[i]; j++) {
            if (strcmp(courses[i][j], target) == 0) {
                printf("%s\n", students[i]);
                break;
            }
        }
    }

    printf("\nOverloaded students:\n");
    for (int i = 0; i < 4; i++) {
        if (count[i] > 3) {
            printf("%s\n", students[i]);
        }
    }

    return 0;
}
