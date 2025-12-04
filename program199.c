#include <stdio.h>
#include<fcntl.h>

int main()
{   
    int fd=0;
    char Filename[20];

    printf("Enter the file name that you want to create\n");
    scanf("%s",Filename);


    fd=creat(Filename,0777);

    if(fd==-1)
    {
        printf("Enable to create file\n");
    }
    else
    {
        printf("File Successfully Created with fd : %d \n",fd);
    }
    return 0;
}