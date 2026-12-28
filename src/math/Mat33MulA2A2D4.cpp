// Product of two 3x3 matrices (row major). Names are guesses.
#include "types.h"

struct Mat33 {
    f32 m[3][3];
};

Mat33 Mat33Mul(const Mat33& a, const Mat33& b)
    __asm__("_Z14Mat33MulA2A2D4RK11Mat33A2A2D4S1_");  // 0x7100A2A2D4

// M: same operations, different schedule and operand order (the original loads b first and
// multiplies b[1][j] * a[i][1] first)
// 0x7100A2A2D4
Mat33 Mat33Mul(const Mat33& a, const Mat33& b) {
    Mat33 r;
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            r.m[i][j] = a.m[i][0] * b.m[0][j] + a.m[i][1] * b.m[1][j] + a.m[i][2] * b.m[2][j];
    return r;
}
