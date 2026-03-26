#include <stdio.h>
#define MAX 10
int main(void)
{
    int a[MAX]= {0};
    FILE *fp;
    fp = fopen("input.txt", "r");
    for (int i =0; i<MAX; i++)
    {
        int status = 0;
        status = fscanf(fp, "%d", &a[i]);
        printf("status: %d ", status);
        printf("%d \n", a[i]);

    }
    fclose(fp);
    return 0;

}