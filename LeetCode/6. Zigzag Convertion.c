#include <stdio.h>
#include <string.h>
#include <stdlib.h>

char* convert(char* s, int numRows){
    int i = 0, len = strlen(s);

    char* answer = (char*)malloc((size_t)len+1);

    int pos = 0;

    for(i = 0; i < numRows; i++){
        int current = 0, toNext1 = 2*numRows - 2, toNext2 = 2*i;

        int iteration = 0;
        while(i + current < strlen(s)){
            
            // printf("%c", s[i + current]);
            answer[pos++] = s[i + current];

            if( i != 0 && i != numRows-1){
                if(iteration % 2 != 0) current += toNext2;
                else current += 2*(numRows - i) - 2;
            } else {
                current += toNext1;
            }
  
            iteration+=1;
        }
    }
    
    answer[pos] = '\0';
    return answer;

}


int main(void){
    char s[1000];
    int numRows = 0;

    scanf("%s %i", s, &numRows);

    printf("%s", convert(s, numRows));
}