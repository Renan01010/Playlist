#include <stdio.h>
#include "playlist.h"

void criarPlaylist(Playlist *p) {
    p->total=0;
}
int estaVazia(Playlist *p) {
    if (p->total < 0){
        return 1;
    }
    return 0;
}
int estaCheia(Playlist *p) {
    if(p->total = MAX){
        return 1;
    }
    return 0;
}
int adicionarMusica(Playlist *p, int idMusica) {
    if(p->total <MAX ){
        p->musicas[p->total]= idMusica;
        p->total++;
        return 1;
    }else {
        return -1;
    }

}
int removerMusica(Playlist *p, int posicao) {
    if(posicao <0 || posicao >= p->total) {
        return 0;
    }
    for(int i = posicao; i< p->total -1; i++){
        p->musicas[i] = p->musicas[i+1];
    }
    p->total--;
    return 1;
}
int buscarMusica(Playlist *p, int idMusica){
        for(int i = 0; i<p->total; i++){
            if(idMusica==p->musicas[i]){
                return i;
            }
        }
        return -1;
    }
void mostrarPlaylist(Playlist *p){
    if(p->total==0){
        printf("Sua Playlist esta vazia\n");
    }
    printf ("Sua playlist atual:\n");
    for(int i = 0; i<p->total; i++){
        printf("%d: %d\n", i, p->musicas[i]);
    }
}