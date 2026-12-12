
#include <stdio.h>
#include <string.h>

struct Insurance
{
    int policy_id;
    char name[50];
    int age;
    char policy_type[30];
    float sum_assured;
    float premium;
};

int main()
{
    struct Insurance p[100];
    int choice, count = 0, i, search_id;
    
    while (1)
    {
        printf("\n===== INSURANCE POLICY MANAGER =====\n");
        printf("1. Add Policy\n");
        printf("2. Display All Policies\n");
        printf("3. Search Policy\n");
        printf("4. Calculate Premium\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("\nEnter Policy ID: ");
                scanf("%d", &p[count].policy_id);

                printf("Enter Customer Name: ");
                scanf(" %[^\n]", p[count].name);

                printf("Enter Age: ");
                scanf("%d", &p[count].age);

                printf("Enter Policy Type (Life/Health/Vehicle): ");
                scanf("%s", p[count].policy_type);

                printf("Enter Sum Assured: ");
                scanf("%f", &p[count].sum_assured);

                p[count].premium = p[count].sum_assured * 0.05;

                printf("\nPolicy Added Successfully!\n");
                printf("Estimated Premium: %.2f\n", p[count].premium);

                count++;
                break;

            case 2:
                if (count == 0)
                {
                    printf("\nNo Policies Available!\n");
                }
                else
                {
                    for (i = 0; i < count; i++)
                    {
                        printf("\n--- Policy Details ---\n");
                        printf("Policy ID: %d\n", p[i].policy_id);
                        printf("Name: %s\n", p[i].name);
                        printf("Age: %d\n", p[i].age);
                        printf("Policy Type: %s\n", p[i].policy_type);
                        printf("Sum Assured: %.2f\n", p[i].sum_assured);
                        printf("Premium: %.2f\n", p[i].premium);
                    }
                }
                break;

            case 3:
                printf("\nEnter Policy ID to Search: ");
                scanf("%d", &search_id);

                for (i = 0; i < count; i++)
                {
                    if (p[i].policy_id == search_id)
                    {
                        printf("\nPolicy Found!\n");
                        printf("Customer Name: %s\n", p[i].name);
                        printf("Policy Type: %s\n", p[i].policy_type);
                        printf("Premium: %.2f\n", p[i].premium);
                        break;
                    }
                }

                if (i == count)
                    printf("\nPolicy Not Found!\n");

                break;

            case 4:
                printf("\nEnter Policy ID: ");
                scanf("%d", &search_id);

                for (i = 0; i < count; i++)
                {
                    if (p[i].policy_id == search_id)
                    {
                        printf("Premium Amount: %.2f\n", p[i].premium);
                        break;
                    }
                }

                if (i == count)
                    printf("\nPolicy Not Found!\n");

                break;

            case 5:
                printf("\nThank You for Using Insurance Policy Manager!\n");
                return 0;

            default:
                printf("\nInvalid Choice! Try Again.\n");
        }
    }

    return 0;
}
