#include <stdio.h>

int main(){
    int pnum;
    char pword[5];

    printf("Enter number: ");
    scanf("%d", &pnum);

    printf("Enter word: ");
    scanf("%s", pword);

    if (pnum==1){
        printf("%d %s\n", pnum, pword);
    }
        else{
            printf("%d %ss\n", pnum, pword);
    }
    return 0;
}
