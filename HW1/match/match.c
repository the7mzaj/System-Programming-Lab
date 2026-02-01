#include <stdio.h>
#include <string.h>

#define MAX 100

/*
takes 2 strings and returns the pos where we have the min amount of mistakes
*/
int match(char pattern[], char text[]) {

    int pattern_len = strlen(pattern);
    int text_len = strlen(text);
    int i;
    int j;
    int best_pos = 0;
    int best_mistakes = pattern_len+text_len; /*or infinity*/

    /*for each possible start, iterate over the pattern and count mistakes, then
    check if it's the minimum among the ones we've checked */
    for (i = 0; i <= text_len - pattern_len; i++) {
        int mistakes = 0;

        for (j = 0; j < pattern_len; j++) {
            if (text[i + j] != pattern[j])
                mistakes++;
        }

        if (mistakes < best_mistakes) {
            best_mistakes = mistakes;
            best_pos = i;
        }
    }

    return best_pos;
}

int main(void) {
    char pattern[MAX];
    char text[MAX];
    int pos;

    printf("please insert pattern:\n");
    fgets(pattern, MAX, stdin);
    pattern[strcspn(pattern, "\n")] = '\0'; /*correlating to bullet 2 in the question*/

    printf("please insert text:\n");
    fgets(text, MAX, stdin);
    text[strcspn(text, "\n")] = '\0'; /*correlating to bullet 2 in the question*/

    pos = match(pattern, text);

    printf("the best match start at position %d\n",
           pos);

    return 0;
}

