#include <stdio.h>
#include "set.h"

void read_set(set *s, int vals[]) {
    int i;
    /* validate sets are empty */
    for (i = 0; i < 16; i++) {
        s->bits[i] = 0;
    }
    /* add values until hitting halt "-1" */
    for (i = 0; vals[i] != -1; i++) {
        int v = vals[i];
        s->bits[v / 8] = s->bits[v / 8] | (1 << (v % 8));
    }
}

void print_set(set *s) {
    int i, count = 0, empty = 1;
    for (i = 0; i <= 127; i++) {
        /* look for the byte and check if it's on */
        if (s->bits[i / 8] & (1 << (i % 8))) {
            empty = 0;
            printf("%d ", i);
            count++;
            if (count % 16 == 0) printf("\n");
        }
    }
    if (empty) printf("The set is empty");
    printf("\n");
}

void union_set(set *s1, set *s2, set *res) {
    int i;
    for (i = 0; i < 16; i++) res->bits[i] = s1->bits[i] | s2->bits[i];
}

void intersect_set(set *s1, set *s2, set *res) {
    int i;
    for (i = 0; i < 16; i++) res->bits[i] = s1->bits[i] & s2->bits[i];
}

void sub_set(set *s1, set *s2, set *res) {
    int i;
    for (i = 0; i < 16; i++) res->bits[i] = s1->bits[i] & ~(s2->bits[i]);
}

void symdiff_set(set *s1, set *s2, set *res) {
    int i;
    for (i = 0; i < 16; i++) res->bits[i] = s1->bits[i] ^ s2->bits[i];
}
