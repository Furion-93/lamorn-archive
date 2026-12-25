// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002F9444(u64) __asm__("Fn_71002F9444");
u64 Fn_71005E3A5C(u64) __asm__("Fn_71005E3A5C");
u64 Fn_FindEntity4A1648(u64, u64) __asm__("_Z16FindEntity4A1648RK8ParamSetP11EntityWorld");
u64 Fn_FindEnumValue(void*, u64) __asm__("_Z13FindEnumValuePK12EnumMapTablej");

struct ObjF5EB04 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x150];
    u32 mUnk178;  // 0x178
};

u64 Fn_7100F5EB04(ObjF5EB04* self, u64 a1, u64 a2) __asm__("Fn_7100F5EB04");

// 0x7100F5EB04
u64 Fn_7100F5EB04(ObjF5EB04* self, u64 a1, u64 a2) {
    u64 r0 = Fn_71002F9444(a2);
    u64 m20;
    if (r0 == 0) {
        u64 r1 = Fn_71005E3A5C(a2);
        u64 m12;
        if (r1 == 0) {
            m12 = r1;
        } else {
            u64 v0 = self->mUnk20;
            u64 r2 = Fn_FindEntity4A1648(v0, a1);
            u64 m6;
            if (r2 == 0) {
                m6 = r2;
            } else {
                u64 v1 = At<u64>((void*)r2, 0xB8);
                u32 v2 = At<u32>((void*)r1, 0xC);
                u64 r3 = Fn_FindEnumValue((u8*)v1 + 0x3F8, (u64)v2);
                u32 m1;
                if ((u64)(r3 & 0xFF00000000ull) == 0) {
                    m1 = 0x0;
                } else {
                    f32 t0 = __builtin_bit_cast(f32, (u32)r3);
                    u32 v3 = self->mUnk178;
                    u32 t1 = (u32)(t0 != t0 ? 0 : t0 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t0 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t0);
                    u32 t2 = (u32)((v3 == t1) ? 1 : 0);
                    m1 = t2;
                }
                m6 = (u64)m1;
            }
            m12 = m6;
        }
        m20 = m12;
    } else {
        u32 v4 = self->mUnk178;
        u32 v5 = At<u32>((void*)r0, 0xC);
        u32 t3 = (u32)((v4 == v5) ? 1 : 0);
        m20 = (u64)t3;
    }
    return m20;
}
