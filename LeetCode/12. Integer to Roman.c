#include <stdio.h>
#include <stdlib.h>

char* intToRoman(int num) {
    char* answer = malloc(20);
    int values[] = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1}, position = 0, i = 0, j = 0, k = 0;
    const char* letters[] = {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};

    for(i = 0; i < 13; i++){
        int count = num/values[i];
        for(j = 0; j < count; j++){
            const char* symbol = letters[i];
            for (k = 0; symbol[k] != '\0'; k++) {
                answer[position++] = symbol[k];
            }
        }
        num %= values[i];
    }
    answer[position] = '\0';
    return answer;
}

int main(void){
    int n;
    scanf("%i", &n);
    intToRoman(n);
}