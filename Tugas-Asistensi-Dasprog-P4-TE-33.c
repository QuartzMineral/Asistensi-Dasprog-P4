#include <stdio.h>
#include <stdbool.h>

struct Hitbox {
    float x;
    float y;
    float w;
    float h;
};

int checkCollision(struct Hitbox *a, struct Hitbox *b) {
    if (a->x + a->w < b->x) return 0;
    if (a->x > b->x + b->w) return 0;
    if (a->y + a->h < b->y) return 0;
    if (a->y > b->y + b->h) return 0;
    return 1;
}

int main() {
    struct Hitbox player;
    struct Hitbox enemy;

    player.x = 10;
    player.y = 10;
    player.w = 30;
    player.h = 30;

    enemy.x = 25;
    enemy.y = 25;
    enemy.w = 30;
    enemy.h = 30;

    if (checkCollision(&player, &enemy)) {
        printf("Tabrakan\n");
    } else {
        printf("Tidak ada tabrakan\n");
    }

    return 0;
}
