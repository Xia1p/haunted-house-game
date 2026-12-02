#include <stdio.h>
#include <string.h>
#include "header.h"

int kitchen() {
    int inspect;

    ghost();
    if(isgameOver(p)){
        return 1;
    }
    printf("\n[1] Rice Cooker\n[2] Ladle\n[0]Go back");
    printf("\nInspect: ");
    scanf("%d",&inspect);

     switch (inspect) {
        if(inspect==0){
            break;
        }
        case 1: printf("You found a worm!\n");
            break;
        case 2: printf("You found a clue\n");
            break;
        case 0: break;
        default: printf("Invalid choice");
     }
    if(isgameOver(p)){
        return 1;
    }
    return inspect;
}
int bathroom() {
    int inspect;
    ghost();
    if(isgameOver(p)){
        return 1;
    }
    printf("[1] Bowl\n[2] Bathtub\n[3] Mirror\n[0] go back");
    printf("\nInspect: ");
    scanf("%d",&inspect);

     switch (inspect) {
        if(inspect==0){
            break;
        }
        case 1:printf("You collected a clue!\n");
            break;
        case 2:printf("You see a blood!\n");
            break;
        case 3:printf("You found a secret room\n!");
            secretRoom();
        case 0: break;
        default: printf("Invalid choice");
    }

    return inspect;

}
int bedroom() {
    ghost();
    int inspect;

    printf("\n[1] Cabinet\n[2] Fan\n[3]Clock\n[0]Go back");
    printf("\nInspect: ");
    scanf("%d",&inspect);

     switch (inspect) {
         if(inspect==0){
                break;
         }
         case 1:printf("You found a key!\n");
            printf("You collected a clue!\n");
            p->bathroomKey=1;
            displayStatus(p);
            break;
        case 2:printf("Nothing Found.\n");
            break;
        case 3:printf("Nothing Found.\n");
            break;
        case 0: break;
        default: printf("Invalid choice");
    }
    if(isgameOver(p)){
        return 1;
    }
    return inspect;


}
void basement() {
    int choice;
    int attempts = 2;
    int correctBox = 3;

    printf("                                        \n");
    typewriter("   YOU ENTER THE BASEMENT...\n");
    printf("\n\n");
    printf("You solved the main riddle and the door opens.\n");
    printf("In front of you are THREE mysterious boxes.\n\n");
    printf("A voice whispers: 'Only ONE statement is TRUE.'\n");
    printf("Find the box with the ESCAPE KEY.\n\n");

    printf("--- THE BOXES ---\n");
    printf("Box 1 says: \"The key is in Box 2.\"\n");
    printf("Box 2 says: \"The key is NOT in Box 1.\"\n");
    printf("Box 3 says: \"The key is NOT in here.\"\n");
    printf("-----------------\n\n");

    printf("You have %d attempts. Choose wisely!\n\n", attempts);

    while (attempts > 0) {
        printf("Which box will you open? (1, 2, or 3): ");
        scanf("%d", &choice);

        if (choice == correctBox) {
            printf("\n*CLICK!* The box opens...\n");
            printf("YOU FOUND THE ESCAPE KEY!\n\n");
            printf("EXPLANATION:\n");
            printf("If key was in Box 2, all 3 statements would be true.\n");
            printf("If key was in Box 1, Box 3 would be true.\n");
            printf("Only if key is in Box 3, ONLY Box 2 is telling the truth.\n");
            printf("\nYou escape the basement! YOU WIN!\n");
            break;
        } else if (choice >= 1 && choice <= 3) {
            attempts--;
            if (attempts > 0) {
                printf("\nWRONG! The box is empty and a trap activates!\n");
                printf("The basement shakes... lights flicker...\n");
                printf("You have %d attempt(s) left. Think again!\n\n", attempts);
            } else {
                printf("\nWRONG AGAIN!\n");
                printf("All boxes lock with a loud BANG!\n");
                printf("You are trapped in the basement forever...\n");
                printf("GAME OVER.\n");
            }
        } else {
            printf("\nInvalid choice! Please pick 1, 2, or 3.\n\n");
        }
    }

}
int garage() {
    int inspect;

    ghost();
    if(isgameOver(p)){
        return 1;
    }
    printf("\n[1] Car\n[2] Oil\n[0] Exit ");
    printf("\nInspect: ");
    scanf("%d",&inspect);

     switch (inspect) {
         if(inspect==0){
                break;
         }
         case 1:printf("You found a dead body!\n");
            break;
        case 2:printf("You collected a clue!\n");
            displayStatus(p);
            break;
        case 0: break;
        default: printf("Invalid choice");
    }

    return inspect;
}
void secretRoom() {
    int choice;
    typewriter("\n\tYOU DISCOVERED A SECRET ROOM...\n");
    printf("[1] Journal\n[2] Wall\n[3] Door[4] Go back");
    printf("Choose: ");
    scanf("%d",&choice);
    if(choice==1){

    }
}



/*
"I have a handle, but I am not a door.\
I help prepare what people eat.\
I touch the fire but never taste the heat.\
Find me where forgotten meals were once made."

Answer:  Ladle

Hidden letter: L

2. Garage – The Silent Machine

Riddle:

"I have no mouth, yet I can breathe.\
I have no legs, yet I can travel.\
I sleep in the place where engines rest.\
What am I?"

Answer: Oil

Hidden letter: O

3. Bedroom – The Watcher

Riddle:

"I have a face but no eyes.\
I have hands but cannot hold.\
I count every second of your life,\
But I cannot stop the night."

Answer: Clock

Hidden letter: C


4. Bathroom – The Truth Behind the Glass

Riddle:

"I follow every move you make.\
I copy your face but have no voice.\
I disappear when darkness takes over.\
What am I?"

Answer:Key

Hidden letter: K


2. THE MAIN RIDDLE – The Door Beneath

After collecting all four clues, the player must return to the locked Basement door.

Message displayed on the screen:

"Four places hold the truth.\
Four answers hide the way.\
Take the first letter of each answer,\
And let their secrets show the way.

I keep secrets behind my face.\
I stand between you and the unknown.\
Without me, every door is open.\
With me, the truth remains alone.

What am I?"

Main Riddle Answer: LOCK

Solution:

- Kitchen: Ladle → L
- Garage: Oil → O
- Bedroom: Clock → C
- Bathroom: Key → K

   L O C K

When the player enters the correct answer, the Basement door unlocks.

 Suggested Programming Mechanics**

Here's how you can implement the puzzle in your game:

| Room            | Riddle     |       Letter                                      |                        | Answer
| ---------------     | -------------  | -------------------
| Kitchen         | Ladle       |           L
| Garage          | Oil            |          O
| Bedroom      | Clock       |          C
| Bathroom     | Key          |           K
| Main Riddle | LOCK       | UnlockBasement

Game logic:

1. Player explores the Kitchen, Garage, Bedroom, and Bathroom in any order.
2. Each solved riddle gives one hidden letter.
3. The game records the collected letters.
4. Once all four clues are collected, the Main Riddle becomes available.
5. Player enters LOCK to unlock the Basement.
6. Incorrect answers trigger a message or consequence.
*/
