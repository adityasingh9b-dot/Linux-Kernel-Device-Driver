#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/ioctl.h>

#define SET_SIZE_OF_QUEUE _IOW('a', 'a', int *)

int main(void)
{
    int fd;
    int size = 100;
    int ret;

    fd = open("/dev/aditya", O_RDWR);
    
    if (fd < 0) {
        perror("open");
        return 1;
    }

    ret = ioctl(fd, SET_SIZE_OF_QUEUE, &size);
    
    if (ret < 0) {
        perror("ioctl");
        close(fd);
        return 1;
    }

    printf("Queue size set successfully!\n");

    close(fd);
    return 0;
}

