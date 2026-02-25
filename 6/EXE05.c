#include <stdio.h>
#include <malloc.h>

typedef struct
{
    char name[21];
    float grade;
} intern;

int main(void)
{
    unsigned short int n, sum = 0, reproved = 0;

    printf("Enter the amount of interns you gonna enter: ");
    scanf("%hu", &n);

    printf("%d\n", sizeof(intern));

    intern *class = malloc(sizeof(intern) * n);

    for (int i = 0; n > i; i++)
    {
        printf("Enter the intern name: ");
        scanf("%20s", &class[i].name);

        printf("Enter the intern grade: ");
        scanf("%f", &class[i].grade);

        sum += class[i].grade;
    }

    printf("\n\n Average: %.2f\n\n", (float)sum / n);

    for (int i = 0; n > i; i++)
    {
        if (class[i].grade < 5)
        {
            printf("The intern %s had grade of %.2f and it is reproved;\n",
                   class[i].name,
                   class[i].grade);

            reproved += 1;

            continue;
        }

        printf("The intern %s had grade of %.2f;\n",
               class[i].name,
               class[i].grade);
    }

    printf("\n%hu failed this class;\n", reproved);

    free(class);

    return 0;
}
