#include <string.h>
#include <stdlib.h>
#include <stdio.h>

#include <ctype.h> 
int wordCount(char str[]){
    int count = 0;
    int inWord = 0; //if inside word = 1
    for(int i = 0; i < strlen(str); i++){
        char c = str[i];
        if(c == ' ' || c == '\t'){
            if(inWord){
                count++;
                inWord = 0;
            }
        }
        else{
            inWord =1;
        }
    }
    if(inWord){
        count++;  //for last word
    }
    return count;
}
int vowelCount(char str[]){
    int count = 0;
    for(int i = 0; i<strlen(str);i++){
        char c = tolower(str[i]);
        if(c == 'a'|| c == 'e'||c == 'i'||c == 'o'||c == 'u'){
            count++;
        }
    }
    return count;
}

void printReverse(char str[]){
    for(int i = (strlen(str)-1); i>=0; i--){
        printf("%c", str[i]);
    }
    printf("\n");
}

int main(){

char str[100];
fgets(str, sizeof(str), stdin);
int words = wordCount(str);
printf("Words: %d\n", words);
int vowels = vowelCount(str);
printf("Vowels: %d\n", vowels);
printReverse(str);
    return 0;
}