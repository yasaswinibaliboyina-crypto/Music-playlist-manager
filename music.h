#ifndef MUSIC_H
#define MUSIC_H

struct Song
{
    char title[100];
    struct Song *next;
};

void addSong();
void displayPlaylist();
void playCurrentSong();
void nextSong();
void previousSong();
void deleteSong();

#endif