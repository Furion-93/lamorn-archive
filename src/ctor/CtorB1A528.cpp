// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71018F7E98[] __asm__("g_71018F7E98");
void Fn_7100B1A5B0(u64) __asm__("Fn_7100B1A5B0");
u64 Fn_7100B1A5C0(f32) __asm__("Fn_7100B1A5C0");

struct ObjB1A528 {
    u8 mPad0[0x35];
    u8 mUnk35;  // 0x35
    u8 mPad36[0x28A];
    f32 mUnk2C0;  // 0x2C0
    u8 mUnk2C4;  // 0x2C4
    u8 mPad2C5[0x23];
    u8 mUnk2E8;  // 0x2E8
};

u64 GetB1A528(ObjB1A528* self);

// 0x7100B1A528
u64 GetB1A528(ObjB1A528* self) {
    u32 v0 = (u32)self->mUnk2C4;
    if (((v0 >> 0) & 1) != 0) {
        u32 v1 = (u32)self->mUnk35;
        if ((u32)(0x5u & (u32)~v1) != 0) {
            return (u64)(u64)self;  // cold
        } else {
            u32 m4;
            if (((v0 >> 2) & 1) == 0) {
                m4 = 0x0;
            } else {
                u32 v2 = (u32)self->mUnk2E8;
                u32 m2;
                if ((u64)v2 == 0xFFull) {
                    m2 = 0x0;
                } else {
                    u32 v3 = (u32)At<u8>(G_71018F7E98, 0x590);
                    u32 m0;
                    if (v3 == 0) {
                        m0 = 0x0;
                    } else {
                        u64 t0 = (u64)((u64)(u64)G_71018F7E98 + (u64)v2);
                        u32 v4 = (u32)At<u8>((void*)t0, 0x550);
                        u32 t1 = (u32)(v4 << 1);
                        u32 t2 = (u32)(t1 + 0x2u);
                        m0 = t2;
                    }
                    m2 = m0;
                }
                m4 = m2;
            }
            if (((v0 >> 1) & 1) == 0) {
                return (u64)m4;
            } else {
                Fn_7100B1A5B0((u64)m4);
                f32 v5 = self->mUnk2C0;
                return Fn_7100B1A5C0(v5);
            }
        }
    } else {
        return (u64)(u64)self;
    }
}
