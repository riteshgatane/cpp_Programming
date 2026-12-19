#include<stdio.h>
#include<fcntl.h>  ///file control header file
int main()
{
    int fd = 0 ;
                                 
    fd = creat("Marvellous.txt",0777);  ////0777 is mode which is read-4 write-2 execution-7
    
    if(fd == -1)
    {
        printf("Unable to Create file ");
    }
    else
    {
        printf("File gets created with fd : %d\n",fd);
    }
    return 0 ;

}

//sudo 