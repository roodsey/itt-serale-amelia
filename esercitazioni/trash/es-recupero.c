#include <stdio.h>

void printArray(int a[], int size, char label[]);

int main() {
    int a1[] = {4, 8, 2, 13, 7, 0, 5, 8, 9, 3, 7};
    int a2[] = {8, 7, 5};
    int counts[] = {0, 0, 0};

    printf("Dati di input:");
    printf("--------------");
    printArray(a1, 11, "a1");
    printArray(a2, 3, "a2");
    printArray(counts, 3, "counts");

    for (int i = 0; i < 11; i++) 
    {
        for( int j = 0; j < 3; j++) 
        {
            if (a1[i] == a2[j]) 
            {
                a1[i] = -1;
                counts[j]++;
            }
        }
    }

    printf("\nDati di output:");
    printf("--------------");
    printArray(a1, 11, "a1");
    printArray(counts, 3, "counts");
    return 0;
}

void printArray(int a[], int size, char label[]) {
    printf("%s = {%d", label, a[0]);
    for (int i = 1; i < size; i++)
        printf(", %d", a[i]);
    printf("}\n");
}
