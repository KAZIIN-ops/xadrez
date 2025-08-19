#include <stdio.h>

void torre(int i){
  printf("\n\nMovimentos da Torre no Xadrez:\n");
  for(int i=1;i<=5;i++){
    printf("Torre moveu para a direita:%d\n", i);


}
}
void bispo(int a){
  printf("\n\nMovimentos do Bispo no Xadrez:\n");
  while (a<=6){
    printf("Bispo Moveu para cima:%d\n", a);
    a++;
    while (a==6)
    {
      printf("Bispo Moveu para direita:%d\n", a-5);
      a++;
      break;
    }
  }
}
void rainha(int b){
  printf("\n\nMovimentos da Rainha no Xadrez:\n");
  do
  {
    printf("Rainha moveu para a esquerda:%d\n", b);
    b++;
  } while (b<=8);
}
void cavalo(int c, int e){
  printf("\n\nMovimentos do Cavalo no Xadrez:\n");
  for (c=1; c<= 2;c++)
  {
    printf("Cavalo moveu para baixo:%d\n", c);
    while (c==2)
    {
      printf("Cavalo moveu para baixo:%d e esquerda:%d\n", c,e);
      break;
    }
  }
}
int main( ){
  //Movimentos das peças do xadrez com estruturas de repetição
  printf("Movimentos das Peças no Xadrez:\n");
    printf("\n\nMovimentos da Torre no Xadrez:\n");
  for(int i=1;i<=5;i++){
    printf("Torre moveu para a direita:%d\n", i);
}

//Fiz os movimentos das peças com a estrutura for!

//O Bispo fiz com a estrutura while!
printf("\n\nMovimentos do Bispo no Xadrez:\n");
  int a=1;
  while (a<=5){
    printf("Bispo Moveu para cima,Direita:%d\n", a);
    a++;

//A rainha fiz com o do-while!
  }
  printf("\n\nMovimentos da Rainha no Xadrez:\n");
  int b=1;
  do
  {
    printf("Rainha moveu para a esquerda:%d\n", b);
    b++;
  } while (b<=8);

  //Cavalo fiz com a estrutura for e while!
  printf("\n\nMovimentos do Cavalo no Xadrez:\n");
  int c;
  int e=1;
  for (c=1; c<= 2;c++)
  {
    printf("Cavalo moveu para baixo:%d\n", c);
    while (c==2)
    {
      printf("Cavalo moveu para baixo:%d e esquerda:%d\n", c,e);
      break;
    }
    
    
  }
  torre(1);
  bispo(1);
  rainha(1);
  cavalo(1, 1);


  

return 0;
};
