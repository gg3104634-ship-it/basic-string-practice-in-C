#include <stdio.h>
#include <string.h>

int wordcount(char *s);

int main(){
   char s[]="this is the world of toys";
   int count=wordcount(s);
   printf("%d\n",count);  
   return 0;
}

int wordcount(char *s){
   int len=strlen(s);
   int count=0;
   char nonword[]=" .,";

   for(int i=0; i<len; i++){
      while(i<len){
         if(strchr(nonword,s[i])!=NULL)
         break;
      i++;
      }
      count++;
      while(i<len){
         if(strchr(nonword,s[i])==NULL)
         break;
      i++;
      }
   }
   return count;
}


