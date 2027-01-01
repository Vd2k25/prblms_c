#include <stdio.h>
#include <stdlib.h>

typedef struct Item {
    int val;
    struct Item *link;
} Item;

int main(void) {
    Item *start = NULL, *cur = NULL;
    for (int k = 1; k <= 3; k++) {
        Item *box = malloc(sizeof *box);
        if (!box) return 1;
        box->val = k * 100;
        box->link = NULL;
        start ? (cur->link = box) : (start = box);
        cur = box;
    }
    for (cur = start; cur; cur = cur->link)
        printf("%d -> ", cur->val);
    printf("NULL\n");
    while (start) { cur = start; start = start->link; free(cur); }
    return 0;
}
