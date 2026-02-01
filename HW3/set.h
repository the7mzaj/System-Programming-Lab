#define SET_H

typedef struct {
    unsigned char bits[16];
} set;

void read_set(set *s, int values[]);
void print_set(set *s);
void union_set(set *s1, set *s2, set *res);
void intersect_set(set *s1, set *s2, set *res);
void sub_set(set *s1, set *s2, set *res);
void symdiff_set(set *s1, set *s2, set *res);
