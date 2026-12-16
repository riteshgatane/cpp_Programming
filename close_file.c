#include<stdio.h>
#include<fcntl.h>  ///file control header file

#include<unistd.h>   //unlink
int main()
{
   int fd = 0 ;

   fd = open("Marvellous.txt",O_RDWR);
   if(fd == -1)
   {
      printf("Unable to open file");
   }
   else
   {
      printf("File gets open :%d\n",fd);
   }

   close(fd);   ////file descriptor 
   return 0 ;

   

}

