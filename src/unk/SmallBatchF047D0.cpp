// Small functions with several callers from the next.py list. Names are guesses.
#include "types.h"

f32 Sum5F047D0(const f32* v);  // 0x7100F047D0

// 0x7100F047D0: sum of five floats
f32 Sum5F047D0(const f32* v) {
    f32 sum = 0.0f;
    for (int i = 0; i < 5; i++)
        sum += v[i];
    return sum;
}

class Shared7579EC {
public:
    virtual ~Shared7579EC();
    u8 _08[0x20];
    s32 mRefs;  // 0x28
};

void Release7579EC(Shared7579EC* o);  // 0x71007579EC

// 0x71007579EC: drops a reference, deleting the object with the last one
void Release7579EC(Shared7579EC* o) {
    if (__atomic_sub_fetch(&o->mRefs, 1, __ATOMIC_SEQ_CST) == 0)  // hot
        delete o;  // cold
}

struct Desc72247C {
    s32 mKind;       // 0x00
    s32 mSide;       // 0x04, the kind when it is -1, 0 or 1, else -1
    u32 mA;          // 0x08
    u32 mB;          // 0x0C
    u32 mC;          // 0x10
    s32 mUnk14;      // 0x14, -1
    u32 mUnk18;      // 0x18
    f32 mScale;      // 0x1C, 16
    u32 mUnk20;      // 0x20
    u32 mExtra;      // 0x24
    u32 mUnk28;      // 0x28
};

Desc72247C MakeDesc72247C(s32 kind, u32 value, u32 extra);  // 0x710072247C

// 0x710072247C
Desc72247C MakeDesc72247C(s32 kind, u32 value, u32 extra) {
    Desc72247C d;
    d.mKind = kind;
    d.mSide = (u32)(kind + 1) < 3 ? kind : -1;
    d.mA = value;
    d.mB = value;
    d.mC = value;
    d.mUnk14 = -1;
    d.mUnk18 = 0;
    d.mScale = 16.0f;
    d.mUnk20 = 0;
    d.mExtra = extra;
    d.mUnk28 = 0;
    return d;
}

struct Vec3_29DC30 {
    f32 x, y, z;
};

extern const Vec3_29DC30 kZero29DC30 __asm__("g_71013BFA7C");  // (0, 0, 0)

struct Placed29DC30 {
    u8 _00[8];
    f32 mMatrix[3][4];  // 0x08
    bool mPlaced;       // 0x38

    Vec3_29DC30 Position() const;  // 0x710029DC30
};

// m: the original selects the three addresses (default or field) before loading, in another order
// 0x710029DC30: the translation of the matrix, zero when not placed
Vec3_29DC30 Placed29DC30::Position() const {
    return mPlaced ? Vec3_29DC30{mMatrix[0][3], mMatrix[1][3], mMatrix[2][3]} : kZero29DC30;
}

struct Axis7F0140 {
    f32 vel;
    f32 pos;
    u8 _08[8];
};

struct Mover7F0140 {
    u8 _00[0x28];
    Vec3_29DC30 mTarget;   // 0x28
    u8 mHasTarget;         // 0x34
    u8 _35[0x1B];
    Axis7F0140 mAxes[3];   // 0x50

    Vec3_29DC30 Predict() const;  // 0x71007F0140
};

// m: register choice of the sums
// 0x71007F0140: the target when there is one, else where the motion is in 10 units of time
Vec3_29DC30 Mover7F0140::Predict() const {
    if (mHasTarget)
        return mTarget;
    Vec3_29DC30 v = {mAxes[0].vel, mAxes[1].vel, mAxes[2].vel};
    Vec3_29DC30 p = {mAxes[0].pos, mAxes[1].pos, mAxes[2].pos};
    Vec3_29DC30 d = {v.x * 10.0f, v.y * 10.0f, v.z * 10.0f};
    return {p.x + d.x, p.y + d.y, p.z + d.z};
}

struct Padded598090 {
    u64 mId;      // 0x00
    f32 mA;       // 0x08
    u8 _0C[4];
    f32 mB[3];    // 0x10
    u8 _1C[4];
    f32 mC[3];    // 0x20
};

struct Packed598090 {
    u64 mId;      // 0x00
    f32 mA;       // 0x08
    f32 mB[3];    // 0x0C
    f32 mC[3];    // 0x18
};

Packed598090 Pack598090(const Padded598090* p);  // m: the original copies the floats one by one through s registers; clang merges pairs
// 0x7100598090

// m: the original copies the floats one by one through s registers; clang merges pairs
// 0x7100598090
Packed598090 Pack598090(const Padded598090* p) {
    Packed598090 r;
    r.mId = p->mId;
    r.mA = p->mA;
    r.mB[0] = p->mB[0];
    r.mB[1] = p->mB[1];
    r.mB[2] = p->mB[2];
    r.mC[0] = p->mC[0];
    r.mC[1] = p->mC[1];
    r.mC[2] = p->mC[2];
    return r;
}
