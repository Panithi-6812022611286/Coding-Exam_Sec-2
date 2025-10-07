#include <stdio.h>

int O = 15, B = 40, A = 20;
int i=0;
int count;
float value;
float base;

void calculate_base_fees () 

void calculate_final_fees ();

int main () {

    printf("Enter number of transactions (3-12): ");
    scanf("%d", &count);

    char channel_Type[count];

    if (count<3) {
        printf("transaction is lower 3\n");
    } else if (count>12) {
        printf("transaction is upper 12\n");
    } else {
        while (i<count) {
            printf("Enter Channl Type for TXN %d (O,B,A): ",i+1);
            scanf("%s", &channel_Type[i]);
            i++;
        } 

        printf("Enter Total Transaction Value: ");
        scanf("%f", value);
    }
    
    calculate_base_fees();
    
    return 0;
}