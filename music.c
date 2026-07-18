#include <stdio.h>
#include <stdlib.h>
#include "music.h"

struct Song *tail=NULL;
struct Song *current=NULL;

void addSong()
{
    struct Song *nn=(struct Song*)malloc(sizeof(struct Song));

    printf("Enter title:");
    scanf(" %[^\n]",nn->title);


    if (tail == NULL)
    {
    tail = nn;
    nn->next = nn;
    current = nn;
    }
    else{
        nn->next=tail->next;
        tail->next=nn;
        tail=nn;
    }
}


void displayPlaylist()
{

    struct Song *temp=tail->next;


    if (tail == NULL)
   {
    printf("Playlist is empty.\n");
    return;
    }

   do
   {
    printf("%s\n", temp->title);
    temp = temp->next;
    } while (temp != tail->next);
}

void playCurrentSong()
{
    
    if(tail==NULL){
        printf("Playlist is Empty");
        return;
    }
    

    printf("Current:%s",current->title);
}

void nextSong(){

    if(tail==NULL){
        printf("Playlist is empty");
    }
    current=current->next;
    printf("Next:%s\n",current->title);
}

void previousSong(){
    struct Song *temp;

    if (tail == NULL)
    {
        printf("Playlist is empty.\n");
        return;
    }

    temp = tail->next;   

    while (temp->next != current)
    {
        temp = temp->next;
    }

    current = temp;

    printf("Now Playing: %s\n", current->title);
}


