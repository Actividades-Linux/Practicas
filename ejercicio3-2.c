#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int main() {

 int i;
 int j;
 pid_t rf;

 rf = fork();

  switch (rf) {

    case -1
     printf("\nNo he podido crear el proceso hijo");
     break;

    case 0: // Proceso hijo
     i = 10;  // ambos parten del mismo valor
     printf("\nSoy el hijo, mi PID es %d y mi variable i (inicialmente %d)", getpid(), i);

     for (j = 0; j < 5; j++) {

      i++; // incrementa de 1 en 1
      printf("\nSoy el hijo, mi variable i es %d", i);
      } break;

     default: // Proceso padre
      i = 10; // mismo valor inicial
      printf("\nSoy el padre, mi PID es %d y mi variable i (inicialmente %d)", getpid(), i);

       for (j = 0; j < 5; j++) {

        i += 2; // incrementa de 2 en 2
        printf("\nSoy el padre, mi variable i es %d", i);
       }
    }

  printf("\nFinal de ejecucion de %d\n", getpid());
  exit(0);
}
