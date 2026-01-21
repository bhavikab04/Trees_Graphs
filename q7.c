#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void compressString(char str[]){
int n= strlen(str);
char compressed[200];
int index = 0;
for(int i = 0; i<n; i++){
int count = 1;
while(i< n-1 && str[i] == str[i+1]){
    count++;
    i++;
}
index += sprintf(&compressed[index], "%c%d", str[i], count);//sprintf returns the number of new characters appended
}
if(strlen(compressed) <= n){
    printf("%s\n", compressed);
}
else{
    printf("%s\n", str);
}
}

int main(){
    char str[100];
    scanf("%s", str);
    compressString(str);
    return 0;
}