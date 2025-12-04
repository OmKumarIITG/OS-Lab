#include "types.h"
#include "stat.h"
#include "user.h"

//maximum size of the buffer
const int max_size = 2000;

int main(void)
{

    // Created a buffer with maximum size as max_size
    void *buffer = malloc(max_size);

    // Called the system call and stored the size of image.
    int image_size = draw(buffer, max_size);

    // If the size of image is in buffer is greater than max_size then print a error message
    if (image_size == -1)
    {
        // file descriptor 1 used to print on the standard output i.e (stdout)
        printf(1, "Buffer size is too small\n");
    }
    else
    {
        // file descriptor 1 used to print on the standard output i.e (stdout)
        printf(1, "%s\n", (char *)buffer);
    }

    exit();
}