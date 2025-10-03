#include <unistd.h>
#include <stdlib.h>
#include <signal.h>
#include <stdio.h>

#define VUELTAS 1000000000LL

void negar_terminar(int sig)
{
    write(1, "No quiero terminar\n", 20);
}

int main(void) {

    long long int i;

    signal(SIGINT, SIG_IGN);
    write(1, "No hago caso a CONTROL-C\n", 25);

    for (i=0; i<VUELTAS; i++);



    signal(SIGINT, SIG_DFL);
    write(1, "Ya hago caso a CONTROL-C\n", 25);

    for (i=0; i<VUELTAS; i++);

    signal(SIGINT, SIG_IGN);
    signal(SIGTERM, negar_terminar); // ← manejar SIGTERM
    write(1, "Si me mandas SIGTERM, no me muero\n", 34);

    for (i=0; i<VUELTAS; i++);

    exit(0);
}
