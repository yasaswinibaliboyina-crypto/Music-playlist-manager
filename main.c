#include<stdio.h>
#include "music.h"
#include<stdlib.h>


int main(){
    int choice;

    while (1)
    {
        
        printf(" MUSIC PLAYLIST MANAGER\n");
        printf("1. Add Song\n");
        printf("2. Display Playlist\n");
        printf("3. Play Current Song\n");
        printf("4. Next Song\n");
        printf("5. Previous Song\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                addSong();
                break;

            case 2:
                displayPlaylist();
                break;

            case 3:
                playCurrentSong();
                break;

            case 4:
                nextSong();
                break;

            case 5:
                previousSong();
                break;

            case 6:
                exit(0);

            default:
                printf("\nInvalid choice!\n");
        }
    }

    return 0;
}
