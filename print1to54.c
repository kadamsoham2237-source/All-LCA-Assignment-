#include <stdio.h>

int main () {

int choice ;
do {
printf("\n1. Say hello\n2. Exit\n")
printf ("Enter choice :- ");
scanf("d" &choice);
if (choice ==1 )
printf("Hello!\n");
}
while (choice != 2);

return 0; 
}


