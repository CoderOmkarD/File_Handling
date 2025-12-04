#include <stdio.h>
#include <fcntl.h>

int main()
{
    int fd =0,iRet=0;
    char Filename[20];
    char Data[50]={'\0'};

    printf("Enter the name of file\n");
    scanf("%s",Filename);

    fd = open(Filename,O_RDWR);

    if (fd ==-1)
    {
        printf("Enable to open");
        return -1;
    }

    iRet=read(fd,Data,7);

    printf("%d bytes get successfully read.\n",iRet);
    
    printf("Data from file : \n");

    write(1,Data,iRet);

    close(fd);

    printf("\n");

    return 0;
}