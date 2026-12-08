/*
** C program to reverse the data of a singly linked list
**Input:
**  101 Amit  85.50
**  102 Rahul 90.00
**  103 Priya 78.50
**  104 Neha  95.00

Output:
**  104 Neha  95.00
**  103 Priya 78.50
**  102 Rahul 90.00
**  101 Amit  85.50
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Structure declaration
typedef struct st
{
    int rollno;
    char name[20];
    float marks;
    struct st *next;
} ST;

// Function declarations
void add_end(ST **);
void print(ST *);
int count(ST *);
void rev_data_link(ST *);

int main()
{
    char ch;
    ST *headptr = NULL;

    // Create linked list by adding nodes at the end
    do
    {
        add_end(&headptr);

        printf("Do you want to add another node? Press y/Y: ");
        scanf(" %c", &ch);

    } while(ch == 'y' || ch == 'Y');

    // Display original linked list
    printf("\nOriginal linked list:\n");
    print(headptr);

    // Reverse the data of linked list
    rev_data_link(headptr);

    // Display linked list after reversing data
    printf("\nLinked list after reversing data:\n");
    print(headptr);

    // Free allocated memory
    while(headptr)
    {
        ST *temp = headptr;
        headptr = headptr->next;
        free(temp);
    }

    return 0;
}

// Function to insert a node at the end
void add_end(ST **ptr)
{
    ST *temp, *temp1;

    // Allocate memory for new node
    temp = (ST *)malloc(sizeof(ST));

    if(temp == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    // Read student details
    printf("Enter rollno, name and marks: ");
    scanf("%d %19s %f", &temp->rollno, temp->name, &temp->marks);

    // Initialize next pointer
    temp->next = NULL;

    // If linked list is empty
    if(*ptr == NULL)
    {
        *ptr = temp;
    }
    else
    {
        // Traverse to the last node
        temp1 = *ptr;

        while(temp1->next != NULL)
        {
            temp1 = temp1->next;
        }

        // Attach new node at the end
        temp1->next = temp;
    }
}

// Function to print linked list
void print(ST *p)
{
    while(p != NULL)
    {
        printf("%d %s %.2f\n", p->rollno, p->name, p->marks);

        p = p->next;
    }
}

// Function to count number of nodes
int count(ST *p)
{
    int c = 0;

    while(p != NULL)
    {
        c++;
        p = p->next;
    }

    printf("No of nodes = %d\n", c);

    return c;
}

// Function to reverse data of linked list
void rev_data_link(ST *ptr)
{
    ST *temp1, *temp2;
    int i, j, k;
    int total;

    int t_rollno;
    float t_marks;
    char t_name[20];

    // Get total number of nodes
    total = count(ptr);

    // i starts from first node
    // j starts from last node
    for(i = 0, j = total - 1; i < j; i++, j--)
    {
        // Start temp1 and temp2 from head
        temp1 = ptr;
        temp2 = ptr;

        // Move temp1 to ith node
        for(k = 0; k < i; k++)
        {
            temp1 = temp1->next;
        }

        // Move temp2 to jth node
        for(k = 0; k < j; k++)
        {
            temp2 = temp2->next;
        }

        // Swap rollno
        t_rollno = temp1->rollno;
        temp1->rollno = temp2->rollno;
        temp2->rollno = t_rollno;

        // Swap name
        strcpy(t_name, temp1->name);
        strcpy(temp1->name, temp2->name);
        strcpy(temp2->name, t_name);

        // Swap marks
        t_marks = temp1->marks;
        temp1->marks = temp2->marks;
        temp2->marks = t_marks;
    }
}
