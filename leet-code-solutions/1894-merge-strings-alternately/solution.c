#include <stdio.h> 
#include <string.h>


void FindSize (char*word1, char*word2, int *size) {

int temp = strlen (word1);
*size = strlen(word2);

if (*size < temp) {
    *size = temp;
 }
}


char* mergeAlternately(char* word1, char* word2) {
    
    static char word3[201]; int size; int j=0;
    int len1 = strlen(word1); int len2 = strlen(word2);
    FindSize (word1, word2, &size);
    
    for (int i=0; i<size; i++) {
        if (len1 > i)
        word3[j++]= word1[i];
        if (len2 > i)
        word3[j++]= word2[i];
    }
    word3[j] = '\0';
    return word3;
}

