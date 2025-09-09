#include <stdio.h>
#include <string.h>


struct Contact
{
    char names[100];
    char emails[100];
    long long phones;
};

int contactCount = 0;
struct Contact c[100];


void addContact(){
    printf("Create a contact : \n");

    printf("enter the name : ");
    fgets(c[contactCount].names,20,stdin);
    c[contactCount].names[strcspn(c[contactCount].names, "\n")] = '\0';

    printf("enter the email : ");
    fgets(c[contactCount].emails,20,stdin);
    c[contactCount].emails[strcspn(c[contactCount].emails, "\n")] = '\0';


    printf("enter the phone : ");
    scanf("%lld",&c[contactCount].phones);
    getchar();


    contactCount++;
    printf("book added\n");
}

void displayContact(){
    printf("ALL the book : \n");

    for (int i = 0; i < contactCount; i++)
    {
        printf("Book #%d\n",i + 1);
        printf("name : %s\n",c[i].names);
        printf("email : %s\n",c[i].emails);
        printf("phone : %lld\n",c[i].phones);
    }
}

void SearchContact(){
    char searchName[30];
    int found = 0;

    printf("Enter the name to search : ");
    fgets(searchName,30,stdin);
    searchName[strcspn(searchName,"\n")] = '\0';

    for (int i = 0; i < contactCount; i++)
    {
      if (strcmp(c[i].names,searchName) == 0)
      {
        printf("Book found\n");
        printf("name : %s\n",c[i].names);
        printf("email : %s\n",c[i].emails);
        printf("phone : %lld\n",c[i].phones);

        found = 1;
      }

      
    }
    if (!found)
    {
        printf("book not found!");
    }
    
}

void updateContact(){
    char searchName[30];
    int found = 0;

    printf("Enter the name : ");
    fgets(searchName,30,stdin);
    searchName[strcspn(searchName,"\n")] = '\0';

    for (int i = 0; i < contactCount ; i++)
    {
      if (strcmp(c[i].names,searchName) == 0)
      {
        printf("enter the new email : ");
        fgets(c[i].emails,20,stdin);
        c[i].emails[strcspn(c[i].emails, "\n")] = '\0';

        printf("enter the new phone : ");
        scanf("%lld",&c[i].phones);
        getchar();

        found = 1;
        printf("Book Updated\n");
      }

      
    }
    if (!found)
    {
        printf("book not found!");
    }
}


void deleteContact(){
char searchName[30];
    int found = 0;

    printf("Enter the name : ");
    fgets(searchName,30,stdin);
    searchName[strcspn(searchName,"\n")] = '\0';

    for (int i = 0; i < contactCount; i++)
    {
      if (strcmp(c[i].names,searchName) == 0)
      {
        for (int j = i; j < contactCount - 1; j++)
        {
            strcpy(c[j].names,c[j + 1].names);
            strcpy(c[j].emails,c[j + 1].emails);
            c[j].phones = c[j + 1].phones;
        }

        contactCount--;
        found = 1;
        printf("Book deleted");
      }

    }
    if (!found)
    {
        printf("book not found!");
    }
    
}
int main(){

    int choice;
    while (1)
    {
        printf("\n Menu \n");
        printf("1. Add Contact \n");
        printf("2. Display Contact \n");
        printf("3. Search Contact \n");
        printf("4. Update Contact \n");
        printf("5. Delete Contact \n");
        printf("6. Exit \n");
        printf("Enter your choice : ");
        scanf("%d",&choice);
        getchar();


        switch (choice)
        {
        case 1:
            addContact();
            break;
        case 2:
            displayContact();
            break;
        case 3:
            SearchContact();
            break;
        case 4:
            updateContact();
            break;
        case 5:
            deleteContact();
            break;
        case 6:
            return 0;
            break;
        default:
            break;
        }
    }
    
}