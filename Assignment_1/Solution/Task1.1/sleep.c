#include "types.h"
#include "stat.h"
#include "user.h"

int main(int argc,char *argv[]){

    if(argc!=2){
        //file descriptor 2 for stderr
        printf(2,"ERROR: Please give argument\n");
        exit();
    }

    int t = atoi(argv[1]); //convert string to int
    if(t<0){
        printf(2,"Invalid number of ticks.\n");
        exit();
    }

    sleep(t); //call sleep syscall
    exit();
}