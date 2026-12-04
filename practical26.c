//Highest and Lowest Runs Scorer
#include<stdio.h>
struct Player {
    char name[50];
    int runs;
};
struct Player topScorer(struct Player p[], int n){
    struct Player max = p[0];

    for(int i = 1; i < n; i++) {
        if(p[i].runs > max.runs) {
            max = p[i];
        }
    }

    return max;
}
struct Player lowScorer(struct Player p[], int n){
    struct Player min = p[0];

    for(int i = 1; i < n; i++) {
        if(p[i].runs < min.runs) {
            min = p[i];
        }
    }

    return min;
}
int main()
{
    struct Player p[100];
    struct Player maxPlayer, minPlayer;

    int n, i;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        scanf("%s %d", p[i].name, &p[i].runs);
    }

    maxPlayer = topScorer(p, n);
    minPlayer = lowScorer(p, n);

    printf("Maximum Scorer: %s %d\n", maxPlayer.name, maxPlayer.runs);
    printf("Minimum Scorer: %s %d", minPlayer.name, minPlayer.runs);

    return 0;
}
