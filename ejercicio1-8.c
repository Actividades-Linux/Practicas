#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int main() {

 pid_t rf;
 int varfork = 10;  // variable compartida (pero cada proceso tiene su copia)
 rf = fork();

 switch (rf) {

  case -1:
    printf("No he podido crear el proceso hijo \n");
    break;

  case 0: // Proceso hijo

   for (int i = 0; i < 10; i++) {

    varfork += 1; // incrementa de 1 en 1
    }printf("Soy el hijo (PID=%d), valor final de varfork=%d \n", getpid(), varfork);
    break;

  default: // Proceso padre

   for (int i = 0; i < 10; i++) {
    varfork += 10; // incrementa de 10 en 10
   }printf("Soy el padre (PID=%d), valor final de varfork=%d \n", getpid(), varfork);
 }exit(0);
}
