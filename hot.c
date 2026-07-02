#include <stdio.h> 
#include <stdlib.h> 
#include <time.h> 
int main() {
    char name[50];

    printf("Who are you? > ");
    scanf("%49s", name);

    printf("Hello, %s!\n\n", name);

     int heads = 0, tails = 0; 
     srand(time(NULL)); 
     printf("Tossing a coin...\n\n"); 
     for(int i = 1; i <= 3; i++) { 
        printf("Round %d: ", i); 
        if(rand() % 2) { 
            printf("Heads\n"); 
            heads++; 
        } else { 
            printf("Tails\n"); 
            tails++; } 
    } 
    printf("\nHeads: %d, Tails: %d\n", heads, tails); 
    if(heads > tails)
        printf("%s won!\n",name);
    else
        printf("%s lost!\n",name);
    return 0; 
}