#include<stdio.h>
 float my_atof(char *);
int main(int argc,char **argv)
{
float n;
int i;
for(i=1;argv[i];i++)
{
n=my_atof(argv[i]);
printf("num=%lf\n",n);
}
return 0;
}

  float my_atof(char *p)
  {
  float num=0;
  int i=0,sign=1;
  if(p[i]=='-')
  {
  sign=-1;
  i++;
  }
for(i;p[i]!='.'&& p[i]!='\0';i++)
  {
  num=num*10+(p[i]-'0');
  }
  
  if(p[i]=='.')
  {
  i++;
  float j=0.1;
  while(p[i]!='\0')
  {
  num=num+(p[i]-'0')*j;
  j=j/10;
  i++;
  }
  }
  num=sign*num;
  //printf("num=%lf\n",num);
  return num;
  }
