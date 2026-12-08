/*
** single link list
** add at middle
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

void add_middle(ST **);
void print(ST *);

int main()
{
    char ch;
    ST *headptr = 0;

    do
    {
        add_middle(&headptr);
        printf("do you want to add another node then press y || Y\n");
        scanf(" %c",&ch);
    } while (ch == 'y' || ch == 'Y');

    print(headptr);
    

    return 0;
}

void add_middle(ST **ptr)
{
    ST *temp;
    ST *temp1;

    temp = (ST *)malloc(sizeof(ST));

    printf("Enter the rollno:\n");
    scanf("%d",&temp->rollno);
    printf("Etner the name:\n");
    scanf("%s",temp->name);
    printf("Enter he marks:\n");
    scanf("%f",&temp->marks);

    if( *ptr == 0 || ( ( *ptr)->rollno ) > ( temp->rollno ) )
    {
        temp->next = *ptr;
        *ptr = temp;
    }
    else
    {
        temp1 = *ptr;
        while(temp1)
        {
            if( ( temp1->next == 0 ) || ( temp1->next->rollno ) > ( temp->rollno ) )
            {
                temp->next = temp1->next;
                temp1->next = temp;
                break;
            }
            temp1 = temp1->next;
        }
        
    }
}
void print(ST *p)
{
    while(p)
    {
        printf("%d %s %f\n",p->rollno,p->name,p->marks);
        p = p->next;
    }
}