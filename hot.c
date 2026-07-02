#include <stdio.h> 
#include <stdlib.h> 
#include <time.h> 
int main() {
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
        printf("You won!\n");
    else
        printf("You lost!\n");
    return 0; 
}