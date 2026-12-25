#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>

int main()
{
    char Fname[50];
    int fd = 0, ret = 0;
    char Buffer[] = "Hello World";

    printf("Enter the file name : \n");
    scanf("%s", Fname);

    fd = open(Fname, O_RDWR | O_APPEND);
    if(fd == -1)
    {
        printf("Unable to open file\n");
        return -1;
    }

    ret = write(fd,Buffer,8);

    printf("%d bytes gets written successfully\n",ret);

    close(fd);

    return 0;
}