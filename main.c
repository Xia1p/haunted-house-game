#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>
#include "header.h"
#include <windows.h>

Player p1;
Player *p = &p1;
int subchoice;
int main() {
    srand(time(NULL));
    Room rooms;
    char tempAns[6],subChoice;
    int fclose(FILE *fp);
    int choice,inspect;
    p1.rulesBroken=0;
    p1.lives=3;

    printf("⫘⫘⫘⫘⫘⫘⫘⫘⫘⫘⫘⫘\n\n\tHaunted House\n\n⫘⫘⫘⫘⫘⫘⫘⫘⫘⫘⫘⫘\n");
    printf("\nEnter your name: ");
    scanf("%s",&p->name);


    do{

        displayMenu();
        scanf("%d",&choice);

        if(choice==0){
            printf("Program Terminated!");
            break;
        }


        FILE *fp=fopen("player.txt","w");


        switch (choice) {
            case 1:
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

                printf("\n================================\n\tTHE STORY\n================================\n[1] Read the Story\n[2] Skip Story and Begin\n[0] Return to Main Menu \nChoice:");
                scanf("%d",&subchoice);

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

                printf("Press [1] to enter the house. ");
                scanf("%d",&subchoice);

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
                                strcat(p1.cluesFound," L ");
                                printf("Found clue: %s\n",p1.cluesFound);
                            }

                        }while(inspect!=0);

                        break;

                    case GARAGE:
                        typewriter("\n\tYOU ENTER THE GARAGE...\n");
                        do{
                            printf("\n");
                            inspect=garage();
                            if(inspect==2) {
                                strcat(p1.cluesFound," O ");
                                printf("Found clue: %s\n",p1.cluesFound);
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
                                strcat(p1.cluesFound," K ");
                                printf("Found clue: %s\n",p1.cluesFound);
                            }
                            if(isgameOver(p)){
                                break;
                            }
                        }while(inspect!=0);
                        break;

                    case BATHROOM:
                        typewriter("\n\tYOU ENTER THE BATHROOM...\n");
                        do{
                            printf("\n");

                            if(p1.bathroomKey==1){
                                inspect=bathroom();
                                if(inspect==1) {
                                strcat(p1.cluesFound," C ");
                                printf("Found clue: %s\n",p1.cluesFound);
                            }
                            } else {
                                printf("The Bathroom is locked you need a key!");
                            }
                            if(isgameOver(p)){
                                break;
                            }
                        }while(inspect!=0);
                        break;

                    case BASEMENT:
                        do{
                            riddle();
                            printf("\nStrickly Capslock you answer!\n");
                            scanf("%s",&tempAns);
                            strcpy(p1.answer,tempAns);

                            if(strcmp(p1.answer,"LOCK")==0){
                                printf("Correct! Basement [Unlock]\n");
                                basement();
                                break;
                            } else {
                                printf("Wrong answer!\nType y to try again or x to exit...  ");;
                                scanf(" %c",&subChoice);
                            }
                            }while(subChoice=='y');
                            if(isgameOver(p)){
                                break;
                            }

                        break;


                    default:
                        printf("Invalid room choice!");
                }
                 if(isgameOver(p)){
                    break;
                }
            }while(rooms!=0);



                break;

            case 2: instructions();
                break;
            case 3: story();
                break;
            default: printf("Invalid choice!");
        }if(isgameOver(p)){
             break;
        }
        }while(choice!=0);

    return 0;
}

