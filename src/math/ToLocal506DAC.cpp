// Transforms a world point into the local space of a 3x4 transform held deep inside a large object
// (transposed rotation applied to the point minus the translation). Names are guesses.
#include "types.h"

struct Vec3_506DAC {
    f32 x, y, z;
};

struct Xf506DAC {
    f32 m[3][4];  // rows: rotation | translation
};

struct Owner506DAC {
    u8 _00[0x235F0];
    Xf506DAC mXf;  // 0x235F0

    Vec3_506DAC ToLocal(const Vec3_506DAC& p) const;  // 0x7100506DAC
};

// 0x7100506DAC
Vec3_506DAC Owner506DAC::ToLocal(const Vec3_506DAC& p) const {
    const Xf506DAC& t = mXf;
    f32 dx = p.x - t.m[0][3];
    f32 dy = p.y - t.m[1][3];
    f32 dz = p.z - t.m[2][3];
    return {t.m[0][0] * dx + t.m[1][0] * dy + t.m[2][0] * dz,
            t.m[0][1] * dx + t.m[1][1] * dy + t.m[2][1] * dz,
            t.m[0][2] * dx + t.m[1][2] * dy + t.m[2][2] * dz};
}
