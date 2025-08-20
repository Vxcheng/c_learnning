#include <stdio.h>
 
int main()
{
   /* 我的第一个 C 程序 */
   FILE *fp;
   char c;
   fp=fopen(__FILE__, "r");
    do
    {
        c=getc(fp);
        putchar(c);
    } while (/* condition */
    c != EOF
    );
    
    fclose(fp);
   return 0;
}

