#include <stdio.h>
#include <conio.h>
void fonk1 (void);
void fonk2 (void);
main()
{
fonk1();
fonk2();
printf("\n");
fonk1();
fonk2();
printf("\n");
fonk1();
fonk2();
getch();}
void fonk1 (void)
{
int id1 = 1;
printf("%d ", id1);
id1 = id1 + 5;
printf("%d ", id1);
}
void fonk2 (void)
{
static int id1 = 0;
printf("%d ", id1);
id1 = id1 + 9;
printf("%d ", id1);
}
