#include <stdio.h>
#include<fcntl.h>

int main()
{   
    int fd=0;
    char Filename[20];

    printf("Enter the file name that you want to open\n");
    scanf("%s",Filename);

    fd=open(Filename,O_RDWR);

    if(fd==-1)
    {
        printf("Enable to open file\n");
    }
    else
    {
        printf("File successfully open with fd : %d\n",fd);
    }
    close(fd);

    return 0;
}