#ifndef PLAYLIST_H
#define PLAYLIST_H
#include <stdio.h>

#define MAX 20 //Máximo de 20 músicas

typedef struct {
    int musicas[MAX]; //Array que gurada os IDs das músicas
    int total; //quantas músicas temos na playlist
}Playlist;

void criarPlaylist(Playlist *p);
int estaVazia(Playlist *p);
int estaCheia(Playlist *p);
int adicionarMusica(Playlist *p, int idMusica);
int removerMusica(Playlist *p, int posicao);
int buscarMusica(Playlist *p, int idMusica);
void mostrarPlaylist(Playlist *p);

#endif