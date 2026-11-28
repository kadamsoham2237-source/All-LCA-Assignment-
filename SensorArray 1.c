#include<stdio.h>
int main()
{
int a,b,c, i,j 
printf("Enter rows and coloums: ");
scanf("%d %d" , &r, &c);
int sensor1[r][c], sensor2[r][c], combination[r][c];
printf("Enter elements of sensor1:\n");
for(i=0; i<r; i++)
for(j=0; j<c; j++)
scanf("%d", &sensor1[i][j]);
printf("\n Matrix sensor1:\n");
for(i=0; i<r; i++)
{
for(j=0; j<c; j++)
printf("%d", sensor1[i][j]);
printf("\n");
}
printf("Enter elements of sensor2:\n");
for(i=0; i<r; i++)
{
for(j=0; j<c; j++)
scanf("%d", &sensor2[i][j]);
printf("\n Matrix sensor2:\n");
}
for(i=0; i<r; i++)

{
for(j=0; j<c; j++)
printf("%d", sensor2[i][j]);
printf("\n");
}
printf("The resultant is: ");
combination[i][j]= sensor1[i][j] + sensor2[i][j];
for(i=0; i<r; i++)
{
for(j=0; j<c; j++)
printf("%d", combination[i][j]);
printf("\n");
}hg

return 0;
}
