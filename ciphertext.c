#include<stdio.h>
void main()
{
     char str[50], c [50], dec [50]; 
     int key, i,j; 

printf("Enter the string :");
scanf("%s", str);

printf("Enter the key :");
scanf("%d",&key);

for(i=0 ; str[i]!='\0' ; i++)
{
    if (str[i]>=97  &&  str[i]<=122)
    {
          c[i]=str[i]+key;
          if(c[i]>122)
         {
              c[i]=c[i]-26; 
          }
     }
    else if (str[i]>=65 && str[i]<=90)
    {
          c[i]=str[i]+key;
          if (c[i]>90) 
          {
               c[i]=c[i]-26; 
           }
     }
}
c[i]='\0';

printf("your new string is :%s",c);

for(j=0 ; c[j]!='\0' ;  j++)
{     
      if (c[j]>=97  &&  c[j]<=122)
    {
           dec[j]=c[j]-key;
          if(dec[j]<97)
         {
              dec[j]=dec[j]+26; 
          }
     }
     else if(c[j]>=65 && c[j]<=90)
    {     
            dec[j]=c[j]-key;
          if (dec[j]<65) 
          {
              dec[j]=dec[j]+26; 
           }
     }
}
dec[i]='\0';

printf("\n original string for receiver:%s",dec);

}

