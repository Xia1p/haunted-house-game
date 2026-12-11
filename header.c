#include <stdio.h>
#include <stdlib.h>
#include "header.h"
#include <unistd.h>
void typewriter(char text[]){

    for(int i=0;text[i]!=0;i++){
        printf("%c",text[i]);
        fflush(stdout);
        usleep(50000);
    }
}

void lineEffect(char text[],int delay) {
    printf("%s",text);
    usleep(delay);
}
void displayMenu() {
    int choice;
    printf("\n[1] Start Game\n[2] How to play \n[3] Story");
    printf("\n[4] View Result\n[0] Exit\n");
}

void displayStatus(Player *p) {

    printf("\nPlayer:%s\tLives:%d\nKey:%d\t\tClues Found: %s\n\n",p->name,p->lives,p->bathroomKey,p->cluesFound);
}

int isgameOver(Player *p) {
    if(p->lives<=0){
        printf("\n\tGAME OVER!");
        return 1;
    }
    if(p->ending[0] != '\0') {
        printf("\n");
    }
    return 0;
}
int startGame(){
    int choice;
    typewriter("You have been invited to spend one night inside a mysterious mansion.\nSurvive until morning and claim the grand prize of:\n\n\t\tPHP 1,000,000\n");
    lineEffect("\nBut remember.",4000);
    typewriter("..");
    lineEffect("\nNot everyone who enters gets out.",4000);
    printf("\n\n[1] Continue\n[0] Return to Main Menu\n");
    choice = choices("\nChoice: ");
    return choice;
}

void viewResults() {
    char line[50];
    char name[50],ending[50];
    FILE *fp = fopen("results.txt","r");


    if (fp == NULL) {
        printf("\nNo results found!\n");
        return;
    }
    printf("\n===== GAME RESULTS =====\n");




    while (fgets(line, sizeof(line), fp) != NULL) {
        fscanf(fp, "%s", &line);
        printf("\n%s",line);
    }

    fclose(fp);

}
void saveResult() {

    FILE *fp=fopen("results.txt","a");

    if(fp==NULL) {
        printf("Error opening file!\n");
        return;
    }
    fprintf(fp,"%s-%s\n", p->name,p->ending);
    fclose(fp);

}
int survivalRules() {
    int choice;
    printf("\n================================\n\tFIVE SURVIVAL RULES\n================================\n");
    typewriter("1. Never respond when something calls your name.\n");
    typewriter("2. Never look behind you when footsteps approach.\n");
    typewriter("3. Turn on your flashlight when you see a ghost.\n");
    typewriter("4. Never stay in one room for too long.\n");
    typewriter("5. Never open a locked door without its key.");
    printf("\n[1] I Have Read the Rules\n[0] Return to Main Menu\n");
    choice=choices("\nChoice: ");

    return choice;
}

void instructions() {
    //steps on how to play the game
    printf("\nGameplay mechanic:\n- The player can explore the Kitchen, Garage, and Bedroom in any order.\n- Each contains one riddle clue.\n- The Bathroom contains the fourth clue.\n- The four clues must be combined to solve the main riddle.\n- Solving the riddle unlocks the Basement.\n- The Secret Room can be discovered through a special clue or action.\n");
}
void story() {
    printf("\n========================================\n\tTHE INVITATION\n========================================\n");
    typewriter("A mysterious magician has invited you to spend one night inside his haunted house.\nThe reward is one million pesos.You accept the challenge and enter the mansion.\n");
    lineEffect("As the door closes behind you, ",1000);
    typewriter("you hear a strange voice:\n\"Welcome. Let the game begin.\"");
    lineEffect("\nThe door locks.\nThere is no turning back...",3000);
    printf("\n========================================\n\tYOUR NIGHTMARE BEGINS...\n========================================\n");

}
int displayRooms() {
    int rooms;
    printf("\n\tAVAILABLE ROOMS\n\n[1] Kitchen\n[2] Garage\n[3] Bedroom\n[4] Bathroom (LOCKED)\n[5] Basement (LOCKED)\n[6] Secret Room (HIDDEN)\n[0] Return to the main menu");
    rooms=choices("\nRoom: ");

    return rooms;
}

int ghost() {

    int ghost=rand() %5;
    int choice;

    if(ghost==1) {
        lineEffect("A ghost clown appear! Boo!\n",100);
        printf("[1] Turn on the Flashlight\n[2] Ignore\n");
        choice=choices("Action:");
        if(choice==1){
            printf("You turned on the flashlight.\nThe ghost clown disappeared.\n");
        }else if(choice==2) {
            printf("You broke the one of the rules!\n");
            p->lives--;
            displayStatus(p);
        }else {
            printf("Invalid Action!");
        }
    } else if(ghost==2) {
        lineEffect("A footsteps approaching...\n",100);
        printf("[1] Look behind\n[2] Ignore\n");
        choice=choices("Action:");
        if(choice==1){
            printf("You broke the one of the rules!\n");
            p->lives--;
        }displayStatus(p);
    } else {
        printf("The room is quite...\n");
    }

    return choice;
}
void riddle() {

    printf("\nAnswer the riddle to unlock basement\n\"Four places hold the truth.\nFour answers hide the way.\nTake the first letter of each answer,\nAnd let their secrets show the way.\nI keep secrets behind my face.\nI stand between you and the unknown.\nWithout me, every door is open.\nWith me, the truth remains alone.\nWhat am I?\"\n");
    printf("Riddle Answer: ");


}

int choices(const char *input) {
    char Input[100];
    int value;
    char extra;

    while(1){
        printf("%s",input);
        if (fgets(Input, sizeof(Input), stdin) == NULL) {
            return 0; /* fallback if input stream ends */
        }

        if (sscanf(Input, "%d %c", &value, &extra)== 1) {
            return value;
        }else {
            printf("Invalid input!\n");
        }}
    }

