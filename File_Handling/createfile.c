#include<stdio.h>
#include<unistd.h>  //Universal standard
#include<fcntl.h>  //file control

int main()
{
    int fd = 0;

    fd = creat("Demo.txt",0777);

    if(fd == -1)
    {
        printf("Unable to create file\n");
    }
    else
    {
        printf("File is successfully created with fd : %d\n",fd);
    }

    return 0;
}