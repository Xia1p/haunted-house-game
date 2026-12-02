#include <stdio.h>
#include <stdlib.h>
#include "header.h"
#include <windows.h>
void typewriter(char text[]){

    for(int i=0;text[i]!=0;i++){
        printf("%c",text[i]);
        fflush(stdout);
        Sleep(50);
    }
}

void lineEffect(char text[],int delay) {
    printf("%s",text);
    Sleep(delay);
}
void displayMenu() {
    int choice;
    printf("\n[1] Start Game\n[2] How to play");
    printf("\n[3] Story\n[0] Exit\n");
    printf("Choice: ");
}

void displayStatus(Player *p) {

    printf("\nPlayer: %s\tLives:%d\nKey:%d\t\t",p->name,p->lives,p->bathroomKey);
    printf("Clues Found: %s\n\n",p->cluesFound);

}

int isgameOver(Player *p) {
    if(p->lives<=0){
        printf("\n\tGAME OVER!");
        return 1;
    }
    return 0;
}
int startGame(){
    int choice;
    typewriter("You have been invited to spend one night inside a mysterious mansion.\nSurvive until morning and claim the grand prize of:\n\n\t\tPHP 1,000,000\n");
    lineEffect("\nBut remember...",4000);
    lineEffect("\nNot everyone who enters gets out.",4000);
    printf("\n\n[1] Continue\n[0] Return to Main Menu\nChoice:");
    scanf("%d",&choice);
    return choice;
}

int survivalRules() {
    int choice;
    printf("\n================================\n\tFIVE SURVIVAL RULES\n================================\n");
    typewriter("1. Never respond when something calls your name.\n");
    typewriter("2. Never look behind you when footsteps approach.\n");
    typewriter("3. Turn on your flashlight when you see a ghost.\n");
    typewriter("4. Never stay in one room for too long.\n");
    typewriter("5. Never open a locked door without its key.");
    printf("\n[1] I Have Read the Rules\n[0] Return to Main Menu\nChoice:");
    scanf("%d",&choice);

    return choice;
}

void instructions() {
 //steps on how to play the game
    printf("\nGameplay mechanic:\n- The player can explore the Kitchen, Garage, and Bedroom in any order.\n- Each contains one riddle clue.\n- The Bathroom contains the fourth clue.\n- The four clues must be combined to solve the main riddle.\n- Solving the riddle unlocks the Basement.\n- The Secret Room can be discovered through a special clue or action.\n");
    /*Gameplay mechanic:
- The player can explore the Kitchen, Garage, and Bedroom in any order.
- Each contains one riddle clue.
- The Bathroom contains the fourth clue.
- The four clues must be combined to solve the main riddle.
- Solving the riddle unlocks the Basement.
- The Secret Room can be discovered through a special clue or action.

  FIVE SURVIVAL RULES
========================================

1. Never respond when something calls your name.
2. Never look behind you when footsteps approach.
3. Never enter a room with a flickering red light.
4. Never stay in one room when midnight strikes.
5. Never open a locked door without its key.


*/
}
void story() {
    printf("\n========================================\n\tTHE INVITATION\n========================================\n");
    typewriter("A mysterious magician has invited you to spend one night inside his haunted house.\nThe reward is one million pesos.You accept the challenge and enter the mansion.\n");
    lineEffect("As the door closes behind you, ",1000);
    typewriter("you hear a strange voice:\n\"Welcome. Let the game begin.\"");
    lineEffect("\nThe door locks.\nThere is no turning back...",3000);
    printf("\n========================================\n\tYOUR NIGHTMARE BEGINS...\n========================================\n");
    // Player enters → explores rooms → collects four clues → solves the riddle → discovers the secret → faces the final challenge → receives one of three endings.
 //story of the game
    /*
        Player: One person entering the haunted house.
        Objective: Survive the challenges, solve the riddles, and escape to win ₱1,000,000.
        Rooms: Six rooms.
        Exploration: Three freely accessible rooms.
        Riddle: Four required clues.
        Secret: One hidden room.
        Endings: Three possible outcomes.

        Ending	Outcome
1. Victory	The player escapes and wins ₱1,000,000.
2. Death	The player dies inside the haunted house.
3. Player escape through the secret room and leaves withoutt the price and the house's curse follow them.
    */
}
int displayRooms() {
    int rooms;
    printf("\n\tAVAILABLE ROOMS\n\n[1] Kitchen\n[2] Garage\n[3] Bedroom\n[4] Bathroom (LOCKED)\n[5] Basement (LOCKED)\n[0] Return to the main menu");
    printf("\nRoom: ");
    scanf("%d",&rooms);

    return rooms;
}

int ghost() {

    int ghost=rand() %3;
    int choice;

    if(ghost==1) {
        lineEffect("A ghost clown appear! Boo!\n",100);
        printf("[1] Turn on the Flashlight\n[2] Ignore\nAction: ");
        scanf("%d",&choice);
        if(choice==1){
            printf("You turned on the flashlight.\nThe ghost clown disappeared.\n");
        }else if(choice==2) {
            printf("You broke the one of the rules!\n");
            p->rulesBroken++;
            p->lives--;
            displayStatus(p);
        }
    } else if(ghost==2) {
        lineEffect("A footsteps approaching...\n",100);
        printf("[1] Look behind\n[2] Ignore\nAction: ");
        scanf("%d",&choice);
        if(choice==1){
            printf("You broke the one of the rules!\n");
            p->rulesBroken++;
            p->lives--;
        }displayStatus(p);
    } else {
        printf("The room is quite...");
    }

    return choice;
}
void riddle() {

    printf("\nAnswer the riddle to unlock basement\n\"Four places hold the truth.\nFour answers hide the way.\nTake the first letter of each answer,\nAnd let their secrets show the way.\nI keep secrets behind my face.\nI stand between you and the unknown.\nWithout me, every door is open.\nWith me, the truth remains alone.\nWhat am I?\"\n");
    printf("Riddle Answer: ");


}
