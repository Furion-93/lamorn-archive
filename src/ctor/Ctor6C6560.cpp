// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 FindEnumValue400(u64, u32) __asm__("_Z16FindEnumValue400PK15EnumMapTable400j");

struct Obj6C6560 {
    u8 mPad00[0x529];
    u8 mUnk529;  // 0x529
    u8 mPad52A[0x23];
    u8 mUnk54D;  // 0x54D
};

struct Arg2_6C6560 {
    u64 mUnk00;  // 0x00
};

u32 Fn_71006C6560(Obj6C6560* self, u64 a1, Arg2_6C6560* a2) __asm__("Fn_71006C6560");

// 0x71006C6560
u32 Fn_71006C6560(Obj6C6560* self, u64 a1, Arg2_6C6560* a2) {
    u64 v0 = a2->mUnk00;
    if (v0 == 0) {
        return 0;  // cold
    } else {
        u32 v1 = At<u32>(v0, 0x8);
        u32 m19;
        if (v1 != 0x33EA5CB6u) {
            u32 m8;  // cold
            if (v1 == 0x5C709BE0u) {  // cold
                u64 r0 = FindEnumValue400(a1, (u64)At<u32>(v0, 0xC));  // cold
                u32 m6;  // cold
                if ((u64)(r0 & 0xFF00000000ull) == 0) {  // cold
                    m6 = 0;  // cold
                } else {
                    f32 t0 = __builtin_bit_cast(f32, (u32)r0);  // cold
                    u32 t1 = t0 != t0 ? 0 : t0 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t0 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t0;  // cold
                    u32 m3;  // cold
                    if (t1 != 1) {  // cold
                        u32 m0;  // cold
                        if (t1 != 2) {  // cold
                            m0 = 0;  // cold
                        } else {
                            m0 = self->mUnk54D != 0;  // cold
                        }
                        m3 = m0;  // cold
                    } else {
                        m3 = self->mUnk529 != 0;  // cold
                    }
                    m6 = m3;  // cold
                }
                m8 = m6;  // cold
            } else {
                m8 = 0;  // cold
            }
            m19 = m8;  // cold
        } else {
            u64 r1 = FindEnumValue400(a1, (u64)At<u32>(v0, 0xC));
            u32 m17;
            if ((u64)(r1 & 0xFF00000000ull) == 0) {
                m17 = 0;  // cold
            } else {
                f32 t4 = __builtin_bit_cast(f32, (u32)r1);
                u32 t5 = t4 != t4 ? 0 : t4 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t4 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t4;
                u32 m14;
                if (t5 != 1) {
                    u32 m11;  // cold
                    if (t5 != 2) {  // cold
                        m11 = 0;  // cold
                    } else {
                        m11 = self->mUnk54D != 0;  // cold
                    }
                    m14 = m11;  // cold
                } else {
                    m14 = self->mUnk529 != 0;
                }
                m17 = m14;
            }
            m19 = m17;
        }
        return m19;
    }
}
