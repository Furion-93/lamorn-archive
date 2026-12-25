// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_FindEnumValue400(u64, u32) __asm__("_Z16FindEnumValue400PK15EnumMapTable400j");

struct Obj6C6560 {
    u8 mPad0[0x529];
    u8 mUnk529;  // 0x529
    u8 mPad52A[0x23];
    u8 mUnk54D;  // 0x54D
};

u32 Fn_71006C6560(Obj6C6560* self, u64 a1, u8* a2) __asm__("Fn_71006C6560");

// 0x71006C6560
u32 Fn_71006C6560(Obj6C6560* self, u64 a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x0);
    if (v0 == 0) {
        return 0x0;  // cold
    } else {
        u32 v1 = At<u32>((void*)v0, 0x8);
        u32 m19;
        if (v1 != 0x33EA5CB6u) {
            u32 m8;  // cold
            if (v1 == 0x5C709BE0u) {  // cold
                u32 v2 = At<u32>((void*)v0, 0xC);  // cold
                u64 r0 = Fn_FindEnumValue400(a1, (u64)v2);  // cold
                u32 m6;  // cold
                if ((u64)(r0 & 0xFF00000000ull) == 0) {  // cold
                    m6 = 0x0;  // cold
                } else {
                    f32 t0 = __builtin_bit_cast(f32, (u32)r0);  // cold
                    u32 t1 = (u32)(t0 != t0 ? 0 : t0 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t0 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t0);  // cold
                    u32 m3;  // cold
                    if (t1 != 0x1u) {  // cold
                        u32 m0;  // cold
                        if (t1 != 0x2u) {  // cold
                            m0 = 0x0;  // cold
                        } else {
                            u32 v3 = (u32)self->mUnk54D;  // cold
                            u32 t2 = (u32)((v3 != 0x0u) ? 1 : 0);  // cold
                            m0 = t2;  // cold
                        }
                        m3 = m0;  // cold
                    } else {
                        u32 v4 = (u32)self->mUnk529;  // cold
                        u32 t3 = (u32)((v4 != 0x0u) ? 1 : 0);  // cold
                        m3 = t3;  // cold
                    }
                    m6 = m3;  // cold
                }
                m8 = m6;  // cold
            } else {
                m8 = 0x0;  // cold
            }
            m19 = m8;  // cold
        } else {
            u32 v5 = At<u32>((void*)v0, 0xC);
            u64 r1 = Fn_FindEnumValue400(a1, (u64)v5);
            u32 m17;
            if ((u64)(r1 & 0xFF00000000ull) == 0) {
                m17 = 0x0;  // cold
            } else {
                f32 t4 = __builtin_bit_cast(f32, (u32)r1);
                u32 t5 = (u32)(t4 != t4 ? 0 : t4 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t4 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t4);
                u32 m14;
                if (t5 != 0x1u) {
                    u32 m11;  // cold
                    if (t5 != 0x2u) {  // cold
                        m11 = 0x0;  // cold
                    } else {
                        u32 v6 = (u32)self->mUnk54D;  // cold
                        u32 t6 = (u32)((v6 != 0x0u) ? 1 : 0);  // cold
                        m11 = t6;  // cold
                    }
                    m14 = m11;  // cold
                } else {
                    u32 v7 = (u32)self->mUnk529;
                    u32 t7 = (u32)((v7 != 0x0u) ? 1 : 0);
                    m14 = t7;
                }
                m17 = m14;
            }
            m19 = m17;
        }
        return m19;
    }
}
