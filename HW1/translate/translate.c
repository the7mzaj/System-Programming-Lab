#include <stdio.h>

/*
translate_dec receives a string that reps a decimal number, casts it into unsigned int and
then print its binary form
*/
void translate_dec(char s[]) {

    unsigned int n = 0;
    int i = 0;
    int j;
    char binary[100]; /*for binary*/
    int index = 0; /*tracking for binary*/

    /* multiplies current value by 10 and adds the new digit s[i] - '0' */
    while (s[i] != '\0') {
        n = n * 10 + (s[i] - '0');
        i++;
    }

    /*the divide by 2 algorithm until we reach 0 quotient*/
    while (n > 0) {
        binary[index] = (n % 2) + '0'; 
        n = n / 2;
        index++;
    }

    /*print the bits in reverse from the beginning instead of using helper func*/
    printf("binary value is: ");
    for (j = index - 1; j >= 0; j--) {
        printf("%c", binary[j]);
    }
    printf("\n");

}

int main(void) {
    char input[100];
    printf("please insert decimal number to convert: ");
    scanf("%s", input); 
    translate_dec(input);
    return 0;

}
