#ifndef HEADER_H
#define HEADER_H

typedef struct{
    char name[50],answer[6],cluesFound[50],ending[50];
    int lives;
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

int choices(const char *input);
int startGame();
void viewResults();
void saveResult();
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
int basement();
int garage();
int secretRoom();
void riddle();
int ghost();
void typewriter(char text[]);
void lineEffect(char text[],int delay);
#endif // HEADER_H
