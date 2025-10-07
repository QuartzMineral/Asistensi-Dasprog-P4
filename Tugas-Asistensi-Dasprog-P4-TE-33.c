#include <stdio.h>

typedef struct {
    float x, y;
    float w, h;
} Hitbox;

int CheckColl(Hitbox *a, Hitbox *b) {
    if (a->x < b->x + b->w && b->x < a->x + a->w &&
        a->y < b->y + b->h && b->y < a->y + a->h) {
        return 1;
    } else {
        return 0;
    }
}

int main() {
    Hitbox box1 = {10, 10, 30, 30};
    Hitbox box2 = {25, 20, 30, 30};

    Hitbox *p1 = &box1;
    Hitbox *p2 = &box2;

    printf("Hitbox 1: (%.1f, %.1f, %.1f, %.1f)\n", p1->x, p1->y, p1->w, p1->h);
    printf("Hitbox 2: (%.1f, %.1f, %.1f, %.1f)\n", p2->x, p2->y, p2->w, p2->h);

    if (CheckColl(p1, p2))
        printf("Tabrakan");
    else
        printf("Tidak ada tabrakan");

    return 0;
}
