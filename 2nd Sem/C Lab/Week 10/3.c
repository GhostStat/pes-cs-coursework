#include <stdio.h>
struct Player
{
    char name[50]; 
    int matches; 
    int runs; 
    int not_out; 
    float average; 
}; 

int main()
{
    int n, max_idx = 0; 

    printf("Enter the number of players: "); scanf("%d", &n);
    printf("\n"); 

    struct Player p[n];  

    for(int i = 0; i<n; i++)
    {
        printf("Enter details of player %d\n", i+1); 
        printf("Enter player name: "); scanf(" %[^\n]", p[i].name); 
        printf("Enter matches played: "); scanf("%d", &p[i].matches); 
        printf("Enter total runs scored: "); scanf("%d", &p[i].runs); 
        printf("Enter number of times not out: "); scanf("%d", &p[i].not_out); 
        printf("\n"); 
        
        int denom = p[i].matches - p[i].not_out; 

        if (denom<=0)
        {
            p[i].average = 0; 
        }
        else 
        {
            p[i].average = (float)p[i].runs/denom; 
        }
        
        if (p[i].average>p[max_idx].average)
        {
            max_idx = i; 
        }
        
    }

    printf("--- Player with Highest Batting Average ---\n"); 
    printf("Player Name: %s\n", p[max_idx].name); 
    printf("Matches Played: %d\n", p[max_idx].matches); 
    printf("Total Runs: %d\n", p[max_idx].runs); 
    printf("Not Out: %d\n", p[max_idx].not_out); 
    printf("Batting Average: %.2f runs", p[max_idx].average); 
}