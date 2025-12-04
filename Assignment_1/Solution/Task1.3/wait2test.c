#include "types.h"
#include "stat.h"
#include "user.h"

int
main(int argc, char *argv[])
{
  int retime, rutime, stime;
  if(fork() == 0){
    // child process
    int num;
    char buf[32]; // Buffer to hold the input string

    printf(1, "Enter an integer: ");
    // Read input from keyboard
    read(0, buf, sizeof(buf));

    for(int i=0; i<1000; i++){
      printf(1," ");
    }

    // Convert the input to an integer
    num = atoi(buf);

    // Compute 2 * num
    int result = 2 * num;

    // Print the result
    printf(1, "2 * %d = %d\n", num, result);

    exit();
  } else {
    // Parent process
    wait2(&retime, &rutime, &stime);
    printf(1, "retime: %d, rutime: %d, stime: %d\n", retime, rutime, stime);
  }
  exit();
}