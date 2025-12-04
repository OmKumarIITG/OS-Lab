#include "types.h"
#include "x86.h"
#include "defs.h"
#include "date.h"
#include "param.h"
#include "memlayout.h"
#include "mmu.h"
#include "proc.h"

int
sys_fork(void)
{
  return fork();
}

int
sys_exit(void)
{
  exit();
  return 0;  // not reached
}

int
sys_wait(void)
{
  return wait();
}

int
sys_kill(void)
{
  int pid;

  if(argint(0, &pid) < 0)
    return -1;
  return kill(pid);
}

int
sys_getpid(void)
{
  return myproc()->pid;
}

int
sys_sbrk(void)
{
  int addr;
  int n;

  if(argint(0, &n) < 0)
    return -1;
  addr = myproc()->sz;
  if(growproc(n) < 0)
    return -1;
  return addr;
}

int
sys_sleep(void)
{
  int n;
  uint ticks0;

  if(argint(0, &n) < 0)
    return -1;
  acquire(&tickslock);
  ticks0 = ticks;
  while(ticks - ticks0 < n){
    if(myproc()->killed){
      release(&tickslock);
      return -1;
    }
    sleep(&ticks, &tickslock);
  }
  release(&tickslock);
  return 0;
}

// return how many clock tick interrupts have occurred
// since start.
int
sys_uptime(void)
{
  uint xticks;

  acquire(&tickslock);
  xticks = ticks;
  release(&tickslock);
  return xticks;
}

//implement here our new syscall sys_draw
int sys_draw(void)
{
  char *buffer;
  int size;

  char *image =
  "            .-.'  '.-.\n"
  "          .-(   \\  /   )-.\n"
  "         /   '..oOOo..'   \\\n"
  " ,       \\\\.--.oOOOOOOo.--./\n"
  " |\\  ,   (   :oOOOOOOo:   )\n"
  "_\\\\.\\/|   /'--'oOOOOOOo'--'\\\n"
  "'-.. ;/| \\   .''oOOo''.   /\n"
  ".--`'. :/|'-(   /  \\   )-'\n"
  " '--. `. / //'-'.__.'-;\n"
  "   `'-,_';//      ,  /|\n"
  "        '((       |\\/./_\n"
  "          \\\\  . |\\; ..-'\n"
  "           \\\\ |\\: .'`--.\n"
  "            \\\\, .' .--'\n"
  "             ))'_,-'`\n"
  "       jgs  //-'\n"
  "           // \n"
  "          //\n"
  "         |/\"\n";

  // Fetch the 1st 32 bit call argument and assign it to the variable size
  if (argint(1, &size) == -1)
    return -1;

  // Fetch 0th argument as a pointer to buffer
  if (argptr(0, (char **)&buffer, size) == -1)
    return -1;

  //Find size of ASCII image
  int image_size = 0;
  while (image[image_size] != '\0')
    image_size++;

  if (image_size > size)
    return -1;

  //copy the ASCII image into buffer
  for (int i = 0; i < image_size; i++)
    buffer[i] = image[i];

  buffer[image_size] = '\0';
  
  return image_size;
}

