#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>
#include "header.h"
#include <unistd.h>

Player *p;

int subchoice;
int main() {

    srand(time(NULL));
    Room rooms;
    char tempAns[6],subChoice;

    int choice,inspect;

    printf("⫘⫘⫘⫘⫘⫘⫘⫘⫘⫘⫘⫘\n\n\tHaunted House\n\n⫘⫘⫘⫘⫘⫘⫘⫘⫘⫘⫘⫘\n");

    do{

        displayMenu();
        choice = choices("\nChoice: ");

        if(choice==0){
            printf("Program Terminated!");
            break;
        }

        switch (choice) {
            case 1:
                 p = malloc(sizeof(Player));

                if (p == NULL) {
                    printf("Memory allocation failed!");
                    return 1;
                }
                *p = (Player){0};
                p->lives=3;

                printf("\nEnter your name: ");
                if (fgets(p->name, sizeof(p->name), stdin) != NULL) {
                    p->name[strcspn(p->name, "\n")] = '\0';
                }
                printf("\n========================================\n  Welcome to the haunted house %s\n========================================",p->name);
                displayStatus(p);
                subchoice=startGame();

                if(subchoice==0){
                    break;
                }
                subchoice=survivalRules();
                if(subchoice==0){
                    break;
                }

                printf("\n================================\n\tTHE STORY\n================================\n[1] Read the Story\n[2] Skip Story and Begin\n[0] Return to Main Menu \n");
                subchoice=choices("\nChoice: ");

                if(subchoice==0){
                    break;
                }

                switch (subchoice){
                    case 1: story();
                            break;
                    case 2: break;
                    default: printf("Invalid Choice!");
                            break;
                }

                subchoice=choices("Press any number to enter the house.");

                printf("\n⫘⫘⫘⫘⫘⫘⫘⫘⫘⫘⫘⫘\n\n\tHaunted House\n\n⫘⫘⫘⫘⫘⫘⫘⫘⫘⫘⫘⫘\n");
             do{
                rooms=displayRooms();
                displayStatus(p);

                if(rooms==0)
                    break;

                switch(rooms) {
                    case KITCHEN:
                        typewriter("\n\tYOU ENTER THE KITCHEN...\n");

                        do{
                            if(isgameOver(p)){
                                break;
                            }
                            printf("\n");
                            inspect=kitchen();
                            if(inspect==2) {
                                if(strstr(p->cluesFound,"Ladle")== NULL) {
                                    strcat(p->cluesFound," Ladle ");
                                    printf("Found clue: %s\n",p->cluesFound);
                                }
                                else{
                                    printf("\nYou already found this clue!");
                                }
                            }

                        }while(inspect!=0);

                        break;

                    case GARAGE:
                        typewriter("\n\tYOU ENTER THE GARAGE...\n");
                        do{
                            printf("\n");
                            inspect=garage();
                            if(inspect==2) {
                                if(strstr(p->cluesFound,"Oil")==NULL) {
                                    strcat(p->cluesFound," Oil ");
                                    printf("Found clue: %s\n",p->cluesFound);
                                } else {
                                    printf("\nYou already found this clue!");
                                }
                            }
                            if(isgameOver(p)){
                                break;
                            }
                        }while(inspect!=0);

                        break;

                    case BEDROOM:
                        typewriter("\n\tYOU ENTER THE BEDROOM...\n");
                        do{
                            printf("\n");
                            inspect=bedroom();
                            if(inspect==1) {
                                if(strstr(p->cluesFound,"Key")==NULL) {
                                    strcat(p->cluesFound," Key");
                                    printf("Found clue: %s\n",p->cluesFound);
                                } else {
                                    printf("\nYou already found this clue!");
                                }
                            }
                            if(isgameOver(p)){
                                break;
                            }
                        }while(inspect!=0);
                        break;

                    case BATHROOM:
                        printf("\n");
                        if(p->bathroomKey==1){
                            typewriter("\n\tYOU ENTER THE BATHROOM...\n");
                            do{

                                inspect=bathroom();
                                if (p->ending[0] != '\0')
                                    break;
                                if(inspect==1) {
                                    if(strstr(p->cluesFound,"Coin")==NULL) {
                                        strcat(p->cluesFound," Coin ");
                                        printf("Found clue: %s\n",p->cluesFound);
                                    } else {
                                        printf("\nYou already found this clue!");
                                    }
                                }if(isgameOver(p)){
                                break;
                                }
                                }while(inspect!=0);
                                if (p->ending[0] != '\0') {
                                    break;
}
                            } else {
                                printf("The Bathroom is locked you need a key!");
                            }


                        break;

                    case BASEMENT:
                        do{
                            riddle();
                            printf(" (Strictly Capslock you answer!)\n");
                            scanf("%s",&tempAns);
                            strcpy(p->answer,tempAns);

                            if(strcmp(p->answer,"LOCK")==0){
                                printf("Correct! Basement [Unlock]\n");
                                basement();
                                break;
                            } else {
                                p->lives--;
                                displayStatus(p);
                                printf("Wrong answer!\nType y to try again or x to exit...  ");
                                if(isgameOver(p)){
                                break;
                                }
                                scanf(" %c",&subChoice);
                            }
                            }while(subChoice=='y');


                        break;
                    case SECRET_ROOM: printf("The secret room is hidden. Explore other rooms to find it.\n");
                        break;

                    default:
                        printf("Invalid room choice!");
                }
                 if(isgameOver(p)){
                    break;
                }
                if (isgameOver(p) || p->ending[0] != '\0')
                    break;

            }while(rooms!=0);

            if (isgameOver(p)) {
                strcpy(p->ending, "DIED");
            }

            if (p->ending[0] != '\0') {
                saveResult();
            }

                free(p);
                p = NULL;
                break;
            case 2: instructions();
                break;
            case 3: story();
                break;
            case 4: viewResults();
                break;
            default: printf("Invalid choice!");
        }

        }while(choice!=0);

    return 0;
}

