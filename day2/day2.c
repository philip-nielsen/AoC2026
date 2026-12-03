#include <stdio.h>
FILE *fptr;

char* circ_buffer = "roygbv";

int part1_sol(char* input) {
    int count = 1;
    int index = 1;

    for (int i = 0; i < 1000; i++) {
        char c = input[i];
        if (c == '\n')
            break;

        while (circ_buffer[index] != c) {
            count++;
            index = (index + 1) % 6;
        }
        count++;
        index = (index + 1) % 6;
    }
    return count-1;
}

int part2_sol(char* input) {
    int count = 0;
    int index = 0;
    int cnt_array[7] = {0};
    char reordered_input[1000];

    for (int i = 0; i < 1000; i++) {
        char c = input[i];
        if (c == '\n')
            break;

        switch (c) {
            case 'r':
                cnt_array[5]++;
                break;
            case 'o':
                cnt_array[4]++;
                break;
            case 'y':
                cnt_array[3]++;
                break;
            case 'g':
                cnt_array[2]++;
                break;
            case 'b':
                cnt_array[1]++;
                break;
            case 'v':
                cnt_array[0]++;
                break;
        }
    }

    int j;
    int a = 0;
    for (int i = 0; i < 6; i++) {
        for (j = 0; j < cnt_array[i]; j++) {
            switch (i) {
                case 0:
                    reordered_input[a] = 'v';
                    break;
                case 1:
                    reordered_input[a] = 'b';
                    break;
                case 2:
                    reordered_input[a] = 'g';
                    break;
                case 3:
                    reordered_input[a] = 'y';
                    break;
                case 4:
                    reordered_input[a] = 'o';
                    break;
                case 5:
                    reordered_input[a] = 'r';
                    break;
            }
            a++;
        }
    }

    reordered_input[a] = '\n';

    for (int i = 0; i < 1000; i++) {
        char c = reordered_input[i];
        if (c == '\n')
            break;

        while (circ_buffer[index] != c) {
            count++;
            index = (index + 1) % 6;
        }
        count++;
        index = (index + 1) % 6;
    }
    return count;
}

int main() {
    fptr = fopen("in", "r");
    char input[1000];
    fgets(input, 1000, fptr);
    int part1 = part1_sol(input);
    int part2 = part2_sol(input);

    printf("part1 = %d\n", part1);
    printf("part2 = %d\n", part2);
}