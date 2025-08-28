#include <stdio.h>                                        // TOPO (Ferramentas: stdio.h ferramenta para entrada e saida de dados)

int main() {                                              // A BAIXO DO TOPO ( Função princiapl
    FILE *arquivo;                                        // +Decalração de ponteiro para achar arquivo
    
    
    arquivo = fopen("C:\\Users\\lenovo\\OneDrive\\Desktop\\funcionais\\1.txt", "r+");     // + Decalração de variavel com a funcão "fopen" que acha o arquivo pelo caminho
    
    
    
    if (arquivo == NULL) {                                                                // CENTRO DA TORRE( tratamento dos dados)
        printf("Erro ao abrir o arquivo!\n");
        perror("Detalhe");
        return 1;                                                                         // RETORNA 0 se não encontrar o arquivo 
    }
    
    printf("Arquivo aberto com sucesso!\n");
    
                                                                 // BASE DA TORRE( o que sera mostrado ao usuario\ finalização do codigo)
    char linha[100];                                                                     // Variavel declarada com o Limite de 100 
    while (fgets(linha, sizeof(linha), arquivo) != NULL) {                               // laço de redetção com funçoes de leitura e de definição de tamanho 
        printf("%s", linha);
    }
    fputs("tinha dado certo\n", arquivo);                                                // função para adicionar texto ao arquivo text !! Só funciona se na abertura do arquivo estiver r+ ou outro metodo de possibilita a interação
    
    fclose(arquivo);                   // fecha arquvio 
    return 0;
}
