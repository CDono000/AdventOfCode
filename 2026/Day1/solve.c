#include <stdio.h>

void quick(int* board, const int low, const int high){
    if (low>=high){return;}
    int mid = (low+high)/2;
    int left = low;
    int right = high;
    int pivot = *(board + mid);
    while (left <= right){
        while (*(board+left) < pivot){left++;}
        while (*(board+right) > pivot){right--;}
        if (left <= right){
            int copy = *(board+left);
            *(board+left) = *(board+right);
            *(board+right) = copy;
            left++;
            right--;
        }
    }
    quick(board, low, right);
    quick(board, left, high);
}


int main(){
    FILE *fp = fopen("input.txt", "r");

    int inputs[1966];

    char ch;
    int current = 0;
    int i=0;

    while ((ch = fgetc(fp)) != EOF){
        if (ch != '\n'){
            current = (current*10) + (int) (ch-'0');
        }
        else{
            inputs[i] = current;
            current = 0;
            i++;
        }
    }

    fclose(fp);

    quick(inputs, 0, 1965);

    // PART 1 - MULTIPLY 3 MOST COMMON

    // [number, count]
    int counter[3][2] = {{0, -1}, {0, -1}, {0, -1}};
    int count = 0;
    current = inputs[0];

    for (i = 0; i < 1966;++i){
        if (inputs[i] == current){count++;}
        else{
            if (count > counter[2][1]){
                if (count > counter[1][1]){
                    if (count > counter[0][1]){
                        counter[2][0] = counter[1][0];
                        counter[2][1] = counter[1][1];
                        counter[1][0] = counter[0][0];
                        counter[1][1] = counter[0][1];
                        counter[0][0] = current;
                        counter[0][1] = count;
                    }
                    else{
                        counter[2][0] = counter[1][0];
                        counter[2][1] = counter[1][1];
                        counter[1][0] = current;
                        counter[1][1] = count;
                    }
                }
                else {
                    counter[2][0] = current;
                    counter[2][1] = count;
                }

            }
            current = inputs[i];
            count = 1;
        }
    }

    // Answer is 30132480
    printf("%d (%d) x %d (%d) x %d (%d) = %d\n", counter[0][0], counter[0][1], counter[1][0], counter[1][1], counter[2][0], counter[2][1], (counter[0][0] * counter[1][0] * counter[2][0]));
    
    // PART 2 - MULTIPLY 3 LEAST COMMON

    count = 0;
    current = inputs[0];

    for (i = 0; i < 1966;++i){
        if (inputs[i] == current){count++;}
        else{
            if (count < counter[2][1]){
                if (count < counter[1][1]){
                    if (count < counter[0][1]){
                        counter[2][0] = counter[1][0];
                        counter[2][1] = counter[1][1];
                        counter[1][0] = counter[0][0];
                        counter[1][1] = counter[0][1];
                        counter[0][0] = current;
                        counter[0][1] = count;
                    }
                    else{
                        counter[2][0] = counter[1][0];
                        counter[2][1] = counter[1][1];
                        counter[1][0] = current;
                        counter[1][1] = count;
                    }
                }
                else {
                    counter[2][0] = current;
                    counter[2][1] = count;
                }

            }
            current = inputs[i];
            count = 1;
        }
    }

    // 13971330
    printf("%d (%d) x %d (%d) x %d (%d) = %d\n", counter[0][0], counter[0][1], counter[1][0], counter[1][1], counter[2][0], counter[2][1], (counter[0][0] * counter[1][0] * counter[2][0]));

    return 0;
}