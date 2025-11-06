#include <stdio.h>

int main(){

    int ans, num, w, h, wh, lev;
    char symbol, retry;

    do{
        printf("MENU\n");
        printf("[1] Vertical Line\n");
        printf("[2] Horizontal Line\n");
        printf("[3] Square\n");
        printf("[4] Triangle\n");
        printf("[5] Diamond\n");
        printf("[6] Rectangle\n");
        printf("[7] Exit\n");
        printf("Answer: ");
        scanf("%d", &ans);

        switch(ans){
            case 1:
                printf("Input a character: ");
                scanf(" %c", &symbol);
                printf("Input a number of characters: ");
                scanf("%d", &num);
                printf("\n");

                for(int i=1; i <= num; i++){
                    printf("%c\n", symbol);
                }
                break;
            case 2:
                printf("Input a character: ");
                scanf(" %c", &symbol);
                printf("Input a number of characters: ");
                scanf("%d", &num);
                printf("\n");

                for(int i=1; i <= num; i++){
                    printf("%c", symbol);
                }
                break;
            case 3:
                printf("Input a character: ");
                scanf(" %c", &symbol);
                printf("Input number of characters: ");
                scanf("%d", &wh);
                printf("\n");
                for (int i = 1; i <= wh; i++) {
                    for (int j = 1; j <= wh; j++) {
                        if (i == 1 || i == wh || j == 1 || j == wh) {
                            printf("%c ", symbol);
                        } else {
                            printf("  ");
                        }
                    }
                    printf("\n");
                }
                break;
            case 4:
                printf("Input a character: ");
                scanf(" %c", &symbol);
                printf("Input number of level: ");
                scanf("%d", &lev);
                printf("Input starting number: ");
                scanf("%d", &num);
                printf("\n");

                for(int i=1; i <= lev; i++){
                    for(int j=1; j <= num; j++){
                        printf("%c", symbol);
                    }
                    num++;
                    printf("\n");
                }
                break;
            case 5:
                printf("Input a character: ");
                scanf(" %c", &symbol);
                printf("Input number of level: ");
                scanf("%d", &lev);
                printf("Input starting number: ");
                scanf("%d", &num);
                printf("\n");

                int rnum = num;
                for(int i=1; i <= lev; i++){
                    for(int j=1; j <= num; j++){
                        printf("%c", symbol);
                    }
                    num++;
                    printf("\n");
                }

                for(int i=lev; i >= rnum; i--){
                    for(int j=1; j <= i; j++){
                        printf("%c", symbol);
                    }
                    //num++;
                    printf("\n");
                }
                break;
            case 6:
                printf("Input a character: ");
                scanf(" %c", &symbol);
                printf("Input width: ");
                scanf("%d", &w);
                printf("Input height: ");
                scanf("%d", &h);
                printf("\n");

                for(int i=1; i <= h; i++){
                    for(int j=1; j <= w; j++){
                        if(i == 1 || i == h || j == 1 || j == w){
                            printf("%c ", symbol);
                        } else {
                            printf("  ");
                        }
                    }
                    printf("\n\n");
                }
                break;
            case 7:
                break;
            default:
                printf("Invalid Option!");
        }

        if(ans == 7){
            break;
        }

        printf("\nTry again [y/n]: ");
        scanf(" %c", &retry);
    } while(retry == 'y' || retry == 'y');   

    return 0;
}