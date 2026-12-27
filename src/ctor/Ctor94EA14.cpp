// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_71005CEDD0(void*, u64, void*, f32, f32, f32, f32) __asm__("Fn_71005CEDD0");
Result Fn_7100763D20() __asm__("Fn_7100763D20");
Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
Floats3f TriNormal58CE38(void*) __asm__("_Z15TriNormal58CE38PK9Tri58CE38");

struct Obj94EA14;

struct Arg1_94EA14 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x130];
    f32 mUnk138;  // 0x138
    u8 mPad13C[0x4];
    f32 mUnk140;  // 0x140
    u8 mUnk144;  // 0x144
};

struct Arg2_94EA14 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

Floats3f Fn_710094EA14(Obj94EA14* self, Arg1_94EA14* a1, Arg2_94EA14* a2) __asm__("Fn_710094EA14");

// 0x710094EA14
Floats3f Fn_710094EA14(Obj94EA14* self, Arg1_94EA14* a1, Arg2_94EA14* a2) {
    alignas(4) u8 loc84C[0xC];
    alignas(8) u8 loc810[0x39];
    alignas(8) u8 loc80[0x10];
    u32 v0 = a1->mUnk144;
    f32 m6;
    f32 m7;
    f32 m5;
    if (v0 != 0) {
        f32 v15 = a1->mUnk138;
        At<u32>(loc810, 0x4) = 0;
        At<f32>(loc810, 0x0) = v15;
        At<f32>(loc810, 0x8) = a1->mUnk140;
        Floats3f r5 = SafeNormalized(loc810);
        m6 = -(r5.f0);
        m7 = -(r5.f1);
        m5 = -(r5.f2);
    } else {
        u64 v1 = a1->mUnk00;  // cold
        f32 v3 = a2->mUnk00;  // cold
        f32 v4 = a2->mUnk04;  // cold
        u32 v5 = At<u32>(v1, 0x18);  // cold
        f32 v2 = a2->mUnk08;  // cold
        u64 v6 = At<u64>(v1, 0x38);  // cold
        f32 v7 = At<f32>(v6, 0x3C);  // cold
        f32 v8 = At<f32>(v6, 0x40);  // cold
        f32 v9 = At<f32>(v6, 0x44);  // cold
        new (loc80) Result(Fn_7100763D20());  // cold
        new (loc810) Result(Fn_71005CEDD0(self, (u64)v5, loc80, v7, v8, v9, JUNK_S(3)));  // cold
        ReleaseRefAtWarm1((u8*)(loc80 + 0x8));  // cold
        u32 v14 = At<u8>(loc810, 0x38);  // cold
        f32 m3;  // cold
        f32 m4;  // cold
        f32 m2;  // cold
        if (v14 == 0) {  // cold
            m3 = v3;
            m4 = v4;
            m2 = v2;
        } else {
            Floats3f r3 = TriNormal58CE38(loc810);
            At<f32>(loc84C, 0x0) = r3.f0;
            At<u32>(loc84C, 0x4) = 0;
            At<f32>(loc84C, 0x8) = r3.f2;
            Floats3f r4 = SafeNormalized(loc84C);
            m3 = -(r4.f0);
            m4 = -(r4.f1);
            m2 = -(r4.f2);
        }
        m6 = m3;  // cold
        m7 = m4;  // cold
        m5 = m2;  // cold
    }
    return {m6, m7, m5};
}
