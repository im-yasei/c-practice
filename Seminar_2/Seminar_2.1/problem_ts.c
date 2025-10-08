#include <stdio.h>

struct point_t
{
    int x, y;
};

struct triangle_t
{
    struct point_t pts[3];
    
};

int iabs(long long x) { return (x < 0) ? -x : x; }

int double_square(struct triangle_t tr){
    int s;
    s = iabs((tr.pts[1].x * tr.pts[2].y - tr.pts[2].x * tr.pts[1].y) - (tr.pts[0].x * tr.pts[2].y - tr.pts[2].x * tr.pts[0].y) + (tr.pts[0].x * tr.pts[1].y - tr.pts[0].y * tr.pts[1].x));
    return s;
}

int main(){

    struct triangle_t tr;

    for(int i = 0; i < 3; i++){
        scanf("%d%d", &tr.pts[i].x, &tr.pts[i].y);
    }

    printf("%d\n", double_square(tr));

    return 0;
}