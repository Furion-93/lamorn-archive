// The rotation (w first) that turns the matrix's y axis toward the chosen target direction by at most pi,
// with its vector part brought into the matrix's frame (MultiplyTransposed); the identity when the target is
// not set. Of the two targets (+0x00, +0x28; set flag at +0x10), +0x38 selects the second. Names are guesses.
#include "types.h"

struct Vec3_650E90 {
    f32 x, y, z;
};
struct QuatW_1EDDCC {
    f32 w, x, y, z;
};
struct Vec3_598838 {
    f32 x, y, z;
};
struct Mtx34_598838 {
    f32 m[3][4];
    Vec3_598838 MultiplyTransposed(const Vec3_598838& v) const;  // 0x7100598838
};

QuatW_1EDDCC RotateTowardLimited(const Vec3_650E90* from, const Vec3_650E90* to, const f32* maxAngle);

struct Self5F8F98 {
    Vec3_650E90 mFirst;    // 0x00
    u8 _0C[4];
    bool mFirstSet;        // 0x10
    u8 _11[0x17];
    Vec3_650E90 mSecond;   // 0x28
    u8 _34[4];
    bool mUseSecond;       // 0x38
};

struct TargetView5F8F98 {
    Vec3_650E90 mDir;  // 0x00
    u8 _0C[4];
    bool mSet;         // 0x10
};

QuatW_1EDDCC RotateUpToward5F8F98(const Self5F8F98* self, const Mtx34_598838* m);

// 0x71005F8F98
QuatW_1EDDCC RotateUpToward5F8F98(const Self5F8F98* self, const Mtx34_598838* m) {  // hot
    const TargetView5F8F98* second = (const TargetView5F8F98*)&self->mSecond;
    const TargetView5F8F98* t = self->mUseSecond ? second : (const TargetView5F8F98*)self;
    if (!t->mSet)
        return {1.0f, 0.0f, 0.0f, 0.0f};  // cold
    QuatW_1EDDCC q;
    Vec3_650E90 up;
    f32 maxAngle;
    maxAngle = 3.14159274f;
    up = {m->m[0][1], m->m[1][1], m->m[2][1]};
    q = RotateTowardLimited(&up, &t->mDir, &maxAngle);
    f32 w = q.w;
    Vec3_598838 v = m->MultiplyTransposed(*(const Vec3_598838*)&q.x);
    return {w, v.x, v.y, v.z};
}
