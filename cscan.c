#include<stdio.h>
#include<stdlib.h>

int max=199;

void main()
{
int rq[max],initial,i,headm=0,n,j,m,headb;
 
printf("enter the no of request");
scanf("%d",&n);

printf("enter the  sequence");
for(i=0;i<n;i++)
scanf("%d",&rq[i]);

printf("enter the initial \n");
scanf("%d",&initial);
m=0;

for(i=0;i<n;i++)
{
if(rq[i]<initial&&m<=rq[i])
{
m=rq[i];
}
}

headm=max-initial+max+m;

printf("\nTotal head movement %d%d",headm,m);
}

