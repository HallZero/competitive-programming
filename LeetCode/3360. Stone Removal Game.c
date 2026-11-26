#include <stdio.h>
#include <stdbool.h>

bool canAliceWin(int n) {
    bool winnable = false;
    int stones = 10;

    while(n >= stones){
        winnable = !winnable;
        n-=stones;
        stones-=1;
    }

    return winnable;
}

int main(void){
    int n;
    scanf("%i", &n);
    printf("%d", canAliceWin(n));
}