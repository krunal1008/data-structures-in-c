/*
** single link list
** add at begin
*/
#include <stdio.h>
#include <stdlib.h>

typedef struct st
{
    int rollno;
    char name[20];
    float marks;
    struct st *next;
}ST;

void add_begin(ST **);
void print(ST *);

int main()
{
    char ch;
    ST *headptr = 0;

    do
    {
        add_begin(&headptr);
        printf("do you want to add another node then press y || Y\n");
        scanf(" %c",&ch);
    } while (ch == 'y' || ch == 'Y');

    print(headptr);
    

    return 0;
}

void add_begin(ST **ptr)
{
    ST *temp;

    temp = (ST *)malloc(sizeof(ST));

    printf("Enter the rollno:\n");
    scanf("%d",&temp->rollno);
    printf("Etner the name:\n");
    scanf("%s",temp->name);
    printf("Enter he marks:\n");
    scanf("%f",&temp->marks);

    temp->next = *ptr;
    *ptr = temp;
}
void print(ST *p)
{
    while(p)
    {
        printf("%d %s %f\n",p->rollno,p->name,p->marks);
        p = p->next;
    }
}