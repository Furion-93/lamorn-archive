// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101823D98[] __asm__("g_7101823D98");

struct ObjF762A8 {
    u8 mPad0[0x35];
    u8 mUnk35;  // 0x35
    u8 mPad36[0x306];
    f32 mUnk33C;  // 0x33C
    u8 mUnk340;  // 0x340
    u8 mPad341[0x23];
    u8 mUnk364;  // 0x364
};

f32 InitF762A8(ObjF762A8* self, f32 f0);

// 0x7100F762A8
f32 InitF762A8(ObjF762A8* self, f32 f0) {
    u32 v0 = (u32)self->mUnk340;
    f32 m7;
    if (((v0 >> 0) & 1) != 0) {
        u32 v1 = (u32)self->mUnk35;  // warm 10
        f32 m4;  // warm 10
        if ((u32)(0x5u & (u32)~v1) != 0) {  // warm 10
            m4 = f0;  // warm 10
        } else {  // warm 10
            u64 v2 = At<u64>(G_7101823D98, 0);  // warm 10
            u32 m2;  // warm 10
            if (((v0 >> 2) & 1) == 0) {  // warm 10
                m2 = 0x0;  // warm 10
            } else {  // warm 10
                u32 v3 = (u32)self->mUnk364;  // warm 10
                u32 m1;  // warm 10
                if ((u64)v3 == 0xFFull) {  // warm 10
                    m1 = 0x0;  // warm 10
                } else {  // warm 10
                    u32 v4 = (u32)At<u8>((void*)v2, 0x590);  // warm 10
                    u32 m0;  // warm 10
                    if (v4 == 0) {  // warm 10
                        m0 = 0x0;  // warm 10
                    } else {  // warm 10
                        u64 t0 = (u64)(v2 + (u64)v3);  // warm 10
                        u32 v5 = (u32)At<u8>((void*)t0, 0x550);  // warm 10
                        u32 t1 = (u32)(v5 << 1);  // warm 10
                        u32 t2 = (u32)(t1 + 0x2u);  // warm 10
                        m0 = t2;  // warm 10
                    }
                    m1 = m0;  // warm 10
                }
                m2 = m1;  // warm 10
            }
            f32 m3;  // warm 10
            if (((v0 >> 1) & 1) == 0) {  // warm 10
                m3 = f0;  // warm 10
            } else {  // warm 10
                f32 v6 = self->mUnk33C;  // warm 10
                At<u8>((void*)v2, 0x0) = (u8)m2;  // warm 10
                At<f32>((void*)v2, 0x4) = v6;  // warm 10
                m3 = v6;  // warm 10
            }
            m4 = m3;  // warm 10
        }
        m7 = m4;  // warm 10
    } else {
        m7 = f0;
    }
    return m7;
}
