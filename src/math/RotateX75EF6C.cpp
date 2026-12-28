// Rotates a 3x4 matrix about its x axis (the y and z columns of every row). Names are guesses.
#include "types.h"

extern "C" f32 sinf(f32);
extern "C" f32 cosf(f32);

struct Mat34 {
    f32 m[3][4];
};

void RotateX(Mat34* mat, const f32* angle) __asm__("_Z13RotateX75EF6CP12Mat34_75EF6CPKf");  // 0x710075EF6C

// 0x710075EF6C
void RotateX(Mat34* mat, const f32* angle) {
    f32 s = sinf(*angle);
    f32 c = cosf(*angle);
    // the y and z columns as vectors; the products in this order give the original schedule
    struct V { f32 a, b, c; };
    V y = {mat->m[0][1], mat->m[1][1], mat->m[2][1]};
    V z = {mat->m[0][2], mat->m[1][2], mat->m[2][2]};
    V sy = {s * y.a, s * y.b, s * y.c};
    V cy = {c * y.a, c * y.b, c * y.c};
    V sz = {s * z.a, s * z.b, s * z.c};
    V cz = {c * z.a, c * z.b, c * z.c};
    V ny = {cy.a + sz.a, cy.b + sz.b, cy.c + sz.c};
    V nz = {cz.a - sy.a, cz.b - sy.b, cz.c - sy.c};
    mat->m[0][1] = ny.a; mat->m[0][2] = nz.a;
    mat->m[1][1] = ny.b; mat->m[1][2] = nz.b;
    mat->m[2][1] = ny.c; mat->m[2][2] = nz.c;
}
