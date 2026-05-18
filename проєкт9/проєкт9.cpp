#include <stdio.h>

int main() {
    int episode;

    printf("Enter the episode number (1-3): ");
    scanf_s("%d", &episode);

    printf("\nSeries: Brigada Costa del Sol\n");

    switch (episode) {
    case 1:
        printf("Episode 1: 'Mentira'\n");
        printf("Premiere Date: May 7, 2019\n");
        break;
    case 2:
        printf("Episode 2: 'Los ratones'\n");
        printf("Premiere Date: May 7, 2019\n");
        break;
    case 3:
        printf("Episode 3: 'El infierno de los demas'\n");
        printf("Premiere Date: May 13, 2019\n");
        break;
    default:
        printf("Error: Information for episode %d is not available.\n", episode);
        break;
    }

    return 0;
}