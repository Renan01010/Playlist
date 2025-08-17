#include <stdio.h>
#include "playlist.h"

int main (){
    int i, id, posi, musi;
    Playlist p;
    criarPlaylist(&p);
  do {

            printf("\n\n=== MINHA PLAYLIST ===\n");
            printf("1. Adionar musicas\n");
            printf("2. Remover musica\n");
            printf("3. Buscar musica\n");
            printf("4. Mostrar playlist\n");
            printf("5. Sair\n\n");
            printf("Digite umas das opcoes: ");

            scanf("%d", &i);
        
            switch (i){
                case 1:
                    printf("Digite o ID da musica: \n");
                    scanf("%d", &id);
                    int l = adicionarMusica(&p,id);
                    if (l!=-1){
                    printf("Musica %d adicionada! \n", id);
                    }else{
                        printf("Playlist cheia!");
                    }
                    break;
                case 2:
                    printf("Digite a posicao para remover: ");
                    scanf("%d", &posi);
                    removerMusica(&p, posi);
                    printf("\nMusica da posicao %d removida", posi);
                    break;
                case 3:
                    printf("Digite o ID da musica para buscar: ");
                    scanf("%d", &musi);
                    int pos = buscarMusica(&p, musi);
                    if (pos != -1)
                        printf("Musicas %d encontrada na posicao %d\n", musi, pos);
                    else
                        printf("Musica %d nao encontrada!\n", musi, pos);
                    break;
                case 4:
                    printf("=== SUA PLAYLIST ===\n");
                    mostrarPlaylist(&p);
                    break;
                case 5:
                    printf("Saindo...");
            }
    } while (i!=5);
    return 0;

}