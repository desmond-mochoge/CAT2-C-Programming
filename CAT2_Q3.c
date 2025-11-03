/*
/*NAME:DESMOND MESA MOCHOGE
  REG NO:PA106/G/28781/25
  DESCRIPTION:Program that reads a list of integers from a file
*/

#include <stdio.h>

int main() {
    FILE *in, *out;
    int num, sum = 0, count = 0, i;
    float avg;
    char ch;
    
    in = fopen("input.txt", "w");
    if (in == NULL) {
        printf("Error opening input.txt\n");
        return 1;
    }

    printf("Enter 10 integers:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &num);
        fprintf(in, "%d\n", num);
    }
    fclose(in);

    in = fopen("input.txt", "r");
    if (in == NULL) {
        printf("Error opening input.txt for reading\n");
        return 1;
    }

    out = fopen("output.txt", "w");
    if (out == NULL) {
        printf("Error opening output.txt for writing\n");
        fclose(in);
        return 1;
    }

    while (fscanf(in, "%d", &num) == 1) {
        sum += num;
        count++;
    }

    if (count == 0) {
        printf("No data available in input.txt\n");
        fclose(in);
        fclose(out);
        return 1;
    }

    avg = (float) sum / count;
    fprintf(out, "Sum = %d\nAverage = %.2f\n", sum, avg);
    fclose(in);
    fclose(out);

    printf(" Contents of input.txt \n");
    in = fopen("input.txt", "r");
    if (in == NULL) {
        printf("Error opening input.txt for display\n");
        return 1;
    }
    while ((ch = fgetc(in)) != EOF)
        putchar(ch);
    fclose(in);

    printf(" Contents of output.txt\n");
    out = fopen("output.txt", "r");
    if (out == NULL) {
        printf("Error opening output.txt for display\n");
        return 1;
    }
    while ((ch = fgetc(out)) != EOF)
        putchar(ch);
    fclose(out);

    return 0;
}