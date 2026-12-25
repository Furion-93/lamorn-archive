// 3x3 rotation matrix about the y axis. Names are guesses.
#include "types.h"

extern "C" f32 sinf(f32);
extern "C" f32 cosf(f32);

struct Mtx33_633694 {
    f32 m[3][3];
};

Mtx33_633694 RotationY633694(const f32& angle);  // 0x7100633694

// 0x7100633694
Mtx33_633694 RotationY633694(const f32& angle) {
    f32 s = sinf(angle);
    f32 c = cosf(angle);
    Mtx33_633694 r;
    r.m[0][0] = c;
    r.m[0][1] = 0.0f;
    r.m[0][2] = s;
    r.m[1][0] = 0.0f;
    r.m[1][1] = 1.0f;
    r.m[1][2] = 0.0f;
    r.m[2][0] = -s;
    r.m[2][1] = 0.0f;
    r.m[2][2] = c;
    return r;
}
