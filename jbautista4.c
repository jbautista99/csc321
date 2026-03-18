//Jerry R Pallera-Bautista

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int choice;

    while (1) {
        printf("\n=== four choice menu ===\n");
        printf("1) discipline\n");
        printf("2) comedy\n");
        printf("3) intelligence\n");
        printf("4) leave\n");
        printf("enter your choice (1-4): ");

        if (scanf("%d", &choice) != 1) {
            // Clear invalid input
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) {}
            printf("invalid input. please enter a number from 1 to 4.\n");
            continue;
        }

        switch (choice) {
            case 1:
                printf("\n\"small steps every day add up to big results.\"\n");
                break;
            case 2:
                printf("\n\"i put the 'pro' in procrastinate... tomorrow.\"\n");
                break;
            case 3:
                printf("\n\"the best time to start was yesterday. the next best time is now.\"\n");
                break;
            case 4:
                printf("\ngoodbye!\n");
                return 0;
            default:
                printf("\nplease choose a valid option (1-4).\n");
        }
    }
}
