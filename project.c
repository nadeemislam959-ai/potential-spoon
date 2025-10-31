#include <stdio.h>
void showmarks( int n, int A[][n]){ 
}
int main() {
    int a[5][6],i,j,Roll,total;    
    float avg;

    printf("Marks sheet of students of B.Tech CSE\n");

    
    for (i = 0; i < 5; i++) {
        Roll++;
        a[i][0] = Roll;   
    }

    
    for (i = 0; i < 5; i++) {
        printf("\nEnter the marks of Roll Number %d:\n", a[i][0]);
        for (j = 1; j < 6; j++) {
            printf("  Subject %d marks = ", j);
            scanf("%d", &a[i][j]);
        }
    }

    
    printf("\nResult Sheet:\n");
    printf("Roll\tSub1\tSub2\tSub3\tSub4\tSub5\tTotal\tAverage\n");
    for (i = 0; i < 5; i++) {
        total = 0;
        printf("%d\t", a[i][0]);
        for (j = 1; j < 6; j++) {
            printf("%d\t", a[i][j]);
            total += a[i][j];
        }
        avg = total / 5.0;
        printf("%d\t%.2f\n", total, avg);
    }
    
     int roll;
    printf("Enter the roll no: ");
    scanf("%d ", &roll);

    int r = roll%10;
    for(int i=0; i<6; i++ ){
        printf("%d ", a[r][i]);
    }
    return 0;
}
