#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "set.h"

set SETA, SETB, SETC, SETD, SETE, SETF;

set* find_set(char *name) {
    if (name == NULL) return NULL;
    if (strcmp(name, "SETA") == 0) return &SETA;
    if (strcmp(name, "SETB") == 0) return &SETB;
    if (strcmp(name, "SETC") == 0) return &SETC;
    if (strcmp(name, "SETD") == 0) return &SETD;
    if (strcmp(name, "SETE") == 0) return &SETE;
    if (strcmp(name, "SETF") == 0) return &SETF;
    return NULL;
}

int main(void) {
    char line[512];
    char *token;
    int i;

    /* validating sets are emoty */
    for (i = 0; i < 16; i++) {
        SETA.bits[i] = SETB.bits[i] = SETC.bits[i] = 0;
        SETD.bits[i] = SETE.bits[i] = SETF.bits[i] = 0;
    }

    while (1) {
        printf("\n please insert a command");
        if (fgets(line, sizeof(line), stdin) == NULL) break;

        /* start slicing beginnign with the first word */
        token = strtok(line, " \t\n");
        if (token == NULL) continue;

        /* check if we hit stop command */ 
        if (strcmp(token, "stop") == 0) break;


        if (strcmp(token, "read_set") == 0) {
            char *set_name = strtok(NULL, ", \t\n");
            set *target = find_set(set_name);
            
            if (target == NULL) {
                printf("Undefined set name\n");
            } else {
                int nums[128], nums_count = 0;
                /* keep slicing until we hit the end "-1" */
                while ((token = strtok(NULL, ", \t\n")) != NULL) {
                    int num = atoi(token);
                    nums[nums_count++] = num;
                    if (num == -1) break;
                }
                read_set(target, nums);
            }

        }
        else if (strcmp(token, "print_set") == 0) {
            char *set_name = strtok(NULL, " \t\n");
            set *target = find_set(set_name);
            if (target) print_set(target);
            else printf("Undefined set name\n");
        }
        else if (strcmp(token, "union_set") == 0 || strcmp(token, "intersect_set") == 0 ||
                 strcmp(token, "sub_set") == 0 || strcmp(token, "symdiff_set") == 0) {
            
            char *cmd = token;
            set *s1 = find_set(strtok(NULL, ", \t\n"));
            set *s2 = find_set(strtok(NULL, ", \t\n"));
            set *res = find_set(strtok(NULL, ", \t\n"));

            if (s1 && s2 && res) {
                if (strcmp(cmd, "union_set") == 0) union_set(s1, s2, res);
                else if (strcmp(cmd, "intersect_set") == 0) intersect_set(s1, s2, res);
                else if (strcmp(cmd, "sub_set") == 0) sub_set(s1, s2, res);
                else symdiff_set(s1, s2, res);
            } else {
                printf("Undefined set name\n");
            }
        } else {
            printf("Undefined command name\n");
        }
    }
    return 0;
}
