#include <stdio.h>
 
// funcao que dobra o valor de um numero usando ponteiro
// nao usa return, a mudanca eh feita direto na memoria
void dobrar(int *numero) {
    if (numero != NULL) { // so mexe se o ponteiro nao for nulo
        *numero = *numero * 2;
    }
}
 
int main(void) {
 
    // ---------- parte 1 ----------
 
    int valor = 10;
    int *ptr = NULL;
 
    ptr = &valor; // ptr agora aponta pra valor
 
    printf("Valor original: %d\n", valor);
    printf("Endereco de valor: %p\n", &valor);
    printf("Endereco armazenado em ptr: %p\n", ptr);
 
    if (ptr != NULL) {
        printf("Valor acessado por ptr: %d\n", *ptr);
    }
 
    *ptr = 50; // mudando valor so pelo ponteiro
 
    printf("Valor depois da alteracao: %d\n", valor);
 
    printf("\n");
 
    // ---------- parte 2 ----------
 
    int x = 10;
    printf("Valor de x antes de dobrar: %d\n", x);
 
    dobrar(&x); // passa o endereco de x
 
    printf("Valor de x depois de dobrar: %d\n", x);
    
    /* =========================================================
       Respostas das questões (em comentários)
       =========================================================
       1. O operador "&"" pega o endereço de memória da variável valor. 
          Esse endereço é guardado no ponteiro ptr.
       2. O operador "*"" acessa o valor que está no endereço guardado pelo ponteiro. 
          É como "ir até aquele endereço" e pegar o conteúdo.
       3. ptr é o ponteiro, que guarda um endereço de memória.
          *ptr é o valor que está nesse endereço, ou seja, o valor da variável apontada.
       4. *ptr não cria uma cópia do valor. Ele acessa diretamente a variável original. 
          Por isso, quando fazemos *ptr = 50, o valor da variável original também muda para 50.
       5. Normalmente, os parâmetros são passados como cópias. 
          Se usarmos apenas x, a função recebe uma cópia e não altera a variável original.
          Ao usar &x, passamos o endereço de x. 
          Assim, a função pode usar um ponteiro para alterar a variável original.
       6. Um ponteiro não inicializado pode conter um endereço inválido ou aleatório. 
          Usar *ptr nesse caso pode causar erros, como um segmentation fault. 
          Por isso, é importante inicializar o ponteiro com NULL e verificar se ele não é NULL antes de usá-lo.
    */
    
    return 0;
}
