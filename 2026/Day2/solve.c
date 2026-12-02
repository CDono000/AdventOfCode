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
    // Length is 1087
    char inputs[] = "ogogbrrrbgovgrorgbvvgrrgvbbgggrrgvorrvorvvgoggrbbovgrgvobgboooovbvrgoogvbbvgrrrrbovoorgbovrbvvrbvrorbboovbgrggogrbovbgvrrrrobvovvrvgrvvgbgbggggvbgvbrggoorbvrbvrvgrvoggvbggorbbgroborvrovrvvorvrgogvorgobgggoogggvggrorvbgrvrorgggbvvgbrvbbgoorbvrovvorrorboboooggooovvorborggbboobrroobvbbvvorgggrogrorgovbvbvvroborbrboororbvrgoborvgovorrgvvvgororrbrovbbrvvrbrgoggvvrvvbrbrggrrgvvobggrggvgrororoggbvrbororvgvvovvvvvrrrgvovbvrgbgrggvovogbvgvgrbrorbgogrorrgvbggbgrvgbrgggobggrggrrrgvbobvvrgobgvgobbgrgrrbvbovrorbbvbobvvoboogovvgrobbborovogbggobvrvvgrvogooorrbvrgrorrbvgbgvvbrbrrrrvgvbbovvrbborrrbgrgovrggrvovrvrggvoovboovbvvrbvgrgggovvogrborrvogogbooggvrbbrrovgvgrgogrgbbrvrrrovgvobbvrorrgrvrrovvrvvogbgbgvbroovogobgvrgoggggrbrgrbovobvvgvgborvovbvbbbvoroboobgogorrrbvrvgrvgrvvgvogvogvrgvvgrrorvogvgvgrggrrggvrvvvrvggrrborgrogoroorgrborbooggbrvoorobbvboogrvrvbvobogobbvvgorrvgvvogboroovrbogrvovroggbrbbooroovggvvgroorvgrgboogogorobrggvbgvbvoorbbrvrbvrvgvgrbgvbbovbgvggbrogvgbgbrbovorgvggggrgvvvvrrvroovgvvoogorrgoovoroorrrboogvrobvggorvogrggogoovorvvbbvgrvgrbbrovoororrvvbobvgbvgoogogorbbobgvbbb";

    // char inputs[] = "roygbvroygbvroygbv";
    char cycles[] = "roygbv";

    int n = sizeof(inputs)-1;

    int dist = 0;

    int current, target;

    int count[6] = {0, -1, -1, -1, -1, -1};

    int i=0;
    while (i < n){
        count[getIndex(inputs[i])] += 1;
        current = getIndex(cycles[dist%6]);
        target = getIndex(inputs[i]);
        if (current == target){dist += 6;}
        else if (current > target){dist += (6-current)+target;}
        else {dist += target - current;}
        i++;
    }
    printf("Total Distance: %d\n", dist);

    dist = count[0]*6;
    printf("%d ", count[0]);
    int travel = 5;
    for (i=5;i>0;--i){
        printf("%d ", count[i]);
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