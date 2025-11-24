#include <stdio.h>
#include <ctype.h>
char union_set[26] ={'a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z'};

char set1[26], set2[26];
int bit_vec1[26], bit_vec2[26], result[26];

void initialize()
{
    for(int i = 0; i < 26; i++)
    {
        bit_vec1[i] = 0;
        bit_vec2[i] = 0;
        result[i] = 0;
    }
}

void bitvector(char arr[26], int num, int bit[])
{
    for(int i = 0; i < num; i++)
    {
        char c = tolower(arr[i]);
        for(int j = 0; j < 26; j++)
        {
            if(c == union_set[j])
                bit[j] = 1;
        }
    }
}

void setunion(int bit1[26], int bit2[26])
{
    for(int i = 0; i < 26; i++)
        result[i] = bit1[i] | bit2[i];
}

void setintersection(int bit1[26], int bit2[26])
{
    for(int i = 0; i < 26; i++)
        result[i] = bit1[i] & bit2[i];
}

void setcomplement(int bit[26])
{
    for(int i = 0; i < 26; i++)
        result[i] = (bit[i] == 0 ? 1 : 0);
}

void setdifference(int bit1[26], int bit2[26])
{
    int comp[26];
    for(int i=0;i<26;i++)
        comp[i] = (bit2[i] ? 0 : 1);

    for(int i=0;i<26;i++)
        result[i] = bit1[i] & comp[i];
}

void display()
{
    printf("Resulting set: { ");
    for(int i = 0; i < 26; i++)
    {
        if(result[i] == 1)
            printf("%c ", union_set[i]);
    }
    printf("}\n");
}

int main()
{
    int num1, num2;

    initialize();

    printf("Enter number of elements in set1: ");
    scanf("%d", &num1);

    printf("Enter elements of set1: ");
    for(int i = 0; i < num1; i++)
        scanf(" %c", &set1[i]);

    printf("Enter number of elements in set2: ");
    scanf("%d", &num2);

    printf("Enter elements of set2: ");
    for(int i = 0; i < num2; i++)
        scanf(" %c", &set2[i]);

    bitvector(set1, num1, bit_vec1);
    bitvector(set2, num2, bit_vec2);

    int choice;

    do
    {
        printf("\nBit vector operations:\n");
        printf("1. Union\n");
        printf("2. Intersection\n");
        printf("3. Complement of Set1\n");
        printf("4. Difference (Set1 - Set2)\n");
        printf("5. Display\n");
        printf("6. Exit\n");
        printf("Enter choice: ");

        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                setunion(bit_vec1, bit_vec2);
                break;

            case 2:
                setintersection(bit_vec1, bit_vec2);
                break;

            case 3:
                setcomplement(bit_vec1);
                break;

            case 4:
                setdifference(bit_vec1, bit_vec2);
                break;

            case 5:
                display();
                break;

            case 6:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 6);

    return 0;
}

