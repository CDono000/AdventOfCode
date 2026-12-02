#include <stdio.h>

int getIndex(char s){
    switch (s){
        case 'r':return 0;
        case 'o':return 1;
        case 'y':return 2;
        case 'g':return 3;
        case 'b':return 4;
        case 'v':return 5;
        default:return -1;
    }
}

int main(){
    char cycles[] = "roygbv";

    int dist = 0;

    int current, target;

    int count[6] = {0, -1, -1, -1, -1, -1};

    FILE *fp = fopen("input.txt", "r");
    char input;

    while ((input = fgetc(fp)) != EOF){
        count[getIndex(input)] += 1;
        current = getIndex(cycles[dist%6]);
        target = getIndex(input);
        if (current == target){dist += 6;}
        else if (current > target){dist += (6-current)+target;}
        else {dist += target - current;}
    }
    printf("Total Distance: %d\n", dist);

    dist = count[0]*6;
    printf("%d ", count[0]);
    int travel = 5;
    int i;
    for (i=5;i>0;--i){
        if (count[i] >= 0){
            dist += travel+(count[i]*6);
            travel = 5;
        }
        else{travel--;}
    }

    // Not 6512
    printf("\nMax Distance: %d\n", dist);

    return 0;
}