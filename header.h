#ifndef HEADER_H
#define HEADER_H

typedef struct{
    char name[50],answer[6],cluesFound[15];
    int lives;
    int rulesBroken;
    int bathroomKey;

}Player;

extern Player *p;

typedef enum {
    KITCHEN = 1,
    GARAGE,
    BEDROOM,
    BATHROOM,
    BASEMENT,
    SECRET_ROOM

}Room;


int startGame();
int survivalRules();
int displayRooms();
int isgameOver(Player *p);
void instructions();
void story();
void displayStatus(Player *p);
void displayMenu();
int kitchen();
int bathroom();
int bedroom();
void basement();
int garage();
void secretRoom();
void riddle();
int ghost();
void typewriter(char text[]);
void lineEffect(char text[],int delay);
#endif // HEADER_H
