#include <stdio.h>
 
int main(void) {
    int marks = 35;
    int passing_marks = 40;
 
    printf("Checking student result...\n");
 
    if (marks >= passing_marks) {
        printf("Student has passed!\n");
    } else {
        printf("Student has failed.\n");
    }
 
    return 0;
}
