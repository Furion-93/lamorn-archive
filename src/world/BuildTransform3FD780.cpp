// Builds a transform record by kind: the default record (Fn_71003FDBA8), replaced for kind 0 by
// Fn_71003FE1E0 of the rotation, for kind 1 by MakeTransform3FDFA8 (rotation, scale, a fixed position)
// and for kinds 2 and 3 by Fn_71002D2D94 with a range {basis id, lo, hi, basis entry, 1 / (hi - lo),
// -lo / (hi - lo)}: lo and hi are the descriptor's two values scaled by the (non-negative) limits, hi at
// least lo + 0.001. Kind 3 also passes the rotation of two half angles (degrees, wrapped to [0, 2 pi),
// Fn_710021461C), kind 2 a fixed one. Two trailing values (+0x74, +0x78) are set in every case.
// Callers: Init3E53A4, Init3FD2A4. Names are guesses.
// Status M: equiv no difference (100 % / 100 % covered; only weak padding notes from the basis table
// init). ~260 lines differ (stack frame, callee-saved float registers, case block order).
#include "world/Basis3FDFA8.h"

struct Floats4f {
    f32 x, y, z, w;
};

struct Record {
    u8 b[0x74];
    f32 mUnk74;  // 0x74
    f32 mUnk78;  // 0x78
    u8 _7C[0x2C];
};
static_assert(sizeof(Record) == 0xA8, "record");

struct Desc {
    s8 mBasis;    // 0x00
    f32 mLo;      // 0x04
    f32 mHi;      // 0x08
};

struct Range {
    u8 mBasis;      // 0x00
    f32 mLo;        // 0x04
    f32 mHi;        // 0x08
    f32 mV[4];      // 0x0C
    f32 mScale;     // 0x1C
    f32 mOffset;    // 0x20
};

Record DefaultTransform() __asm__("Fn_71003FDBA8");
Record TransformFrom(const Floats4f* rot, const f32* scale) __asm__("Fn_71003FE1E0");
Record MakeTransform3FDFA8(const u8* rot, const f32* scale, const f32* pos)
    __asm__("_Z19MakeTransform3FDFA8PKhPKfS2_");
Floats4f HalfAngleRotation(const f32* a, const f32* b) __asm__("Fn_710021461C");
void InitTransform(Record* out, s32 kind, const Floats4f* rot, const f32* axis,
                   const f32* pos, const f32* scale, const Range* range, const Floats4f* q)
    __asm__("Fn_71002D2D94");

extern const f32 kAxis[3] __asm__("g_71013BFA7C");  // 0x71013BFA7C
extern const f32 kPos[3] __asm__("g_71013BFD50");   // 0x71013BFD50
extern const f32 gPos[3] __asm__("g_7101831314");   // 0x7101831314

[[gnu::always_inline]] inline void MakeRange(Range* r, f32 lo, f32 hi, s32 basis,
                                             const Basis3FDFA8* table) {
    r->mBasis = (u8)basis;
    if (!(lo < hi))
        hi = lo + 0.001f;
    r->mLo = lo;
    r->mHi = hi;
    for (u32 i = 0; i < 4; i++)
        r->mV[i] = table[basis].v[i];
    f32 range = hi - lo;
    r->mScale = 1.0f / range;
    r->mOffset = -lo / range;
}

[[gnu::always_inline]] inline f32 WrapHalfAngle(f32 degrees) {
    f32 a = degrees * 0.5f * 0.0174532924f;
    a = a - (f32)(s32)(a * 0.159154937f) * 6.28318548f;
    if (a < 0.0f)
        a = a + 6.28318548f;
    return a;
}

Record BuildTransform(void* unused, u32 kind, const f32* limits, const Floats4f* rot,
                      const Desc* desc, const f32* angles, f32 scale, f32 v74, f32 v78)
    __asm__("fn_71003FD780");

// 0x71003FD780
Record BuildTransform(void* unused, u32 kind, const f32* limits, const Floats4f* rot,
                      const Desc* desc, const f32* angles, f32 scale, f32 v74, f32 v78) {  // hot
    Record r = DefaultTransform();
    switch (kind) {
    case 3: {
        Floats4f q = *rot;
        s32 basis = desc->mBasis;
        f32 lo = desc->mLo * (limits[0] < 0.0f ? 0.0f : limits[0]);
        f32 hi = desc->mHi * (limits[1] < 0.0f ? 0.0f : limits[1]);
        const Basis3FDFA8* table = Basis3FDFA8Table();  // inline Basis3FDFA8Table
        Range range;
        MakeRange(&range, lo, hi, basis, table);
        Floats4f turn;
        {
            f32 a = WrapHalfAngle(angles[0]);
            f32 b = WrapHalfAngle(angles[1]);
            turn = HalfAngleRotation(&a, &b);
        }
        f32 s = scale;
        Record t;
        InitTransform(&t, 3, &q, kAxis, kPos, &s, &range, &turn);
        __builtin_memcpy(&r, &t, 0xA5);
        break;
    }
    case 2: {
        Floats4f q = *rot;
        s32 basis = desc->mBasis;
        f32 lo = desc->mLo * (limits[0] < 0.0f ? 0.0f : limits[0]);
        f32 hi = desc->mHi * (limits[1] < 0.0f ? 0.0f : limits[1]);
        const Basis3FDFA8* table = Basis3FDFA8Table();  // inline Basis3FDFA8Table
        Range range;
        MakeRange(&range, lo, hi, basis, table);
        f32 s = scale;
        Floats4f fixed = {0.0f, 1.0f, __builtin_bit_cast(f32, 0x404880E0u), __builtin_bit_cast(f32, 0x40490F91u)};
        Record t;
        InitTransform(&t, 1, &q, kAxis, gPos, &s, &range, &fixed);
        __builtin_memcpy(&r, &t, 0xA5);
        break;
    }
    case 1: {
        Floats4f q = *rot;
        f32 s = scale;
        Record t = MakeTransform3FDFA8((const u8*)&q, &s, kPos);
        __builtin_memcpy(&r, &t, 0xA5);
        break;
    }
    case 0: {
        f32 s = scale;
        Record t = TransformFrom(rot, &s);
        __builtin_memcpy(&r, &t, 0xA5);
        break;
    }
    }
    r.mUnk74 = v74;
    r.mUnk78 = v78;
    return r;
}
