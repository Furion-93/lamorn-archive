// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj1245804 {
    u8 mPad00[0x74];
    u32 mUnk74;  // 0x74
};

u32 Fn_7101245804(Obj1245804* self, u64 a1) __asm__("Fn_7101245804");

// 0x7101245804
u32 Fn_7101245804(Obj1245804* self, u64 a1) {
    u32 v0 = self->mUnk74;
    u32 m78;
    u64 m79;
    if ((u32)(v0 + 1) == 0) {
        m78 = 0;
        m79 = 0;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u8* t2 = (u8*)((u64)((u8*)t1) + 0x570160ull);
        u64 v1 = At<u64>(t2, 0);
        u32 m59;
        u64 m60;
        if (v1 == 0) {
            m59 = 0;
            m60 = t1;
        } else {
            u32 v2 = At<u32>(v1, 0x18);
            u32 m40;
            u64 m41;
            if (v0 != v2) {
                m40 = 0;
                m41 = (u64)v2;
            } else {
                u32 t3 = (u32)(((u32)At<u8>(v1, 0x1C)) & 6);
                u32 m21;
                u64 m22;
                if (t3 != 2) {
                    m21 = 0;  // cold
                    m22 = (u64)v2;  // cold
                } else {
                    u64 r0 = ((u64 (*)(u64))(At<u64>(At<u8*>(v1, 0), 0x10)))(v1);
                    u32 m2;
                    u64 m3;
                    if ((u32)r0 != 0xC9B91BDBu) {
                        m2 = 0;
                        m3 = 0;
                    } else {
                        u32 t4 = (u32)(((u32)At<u8>(v1, 0x1C)) & 0xF8u);
                        u32 m1;
                        if (t4 != 0xD8u) {
                            m1 = 0;
                        } else {
                            u32 t5 = (u32)((((u32)At<u8>(v1, 0xD4)) != 0) ? 1 : 0);
                            m1 = t5;
                        }
                        m2 = 1;
                        m3 = (u64)m1;
                    }
                    m21 = m2;
                    m22 = m3;
                }
                m40 = m21;
                m41 = m22;
            }
            m59 = m40;
            m60 = m41;
        }
        m78 = m59;
        m79 = m60;
    }
    u32 t6 = (u32)(m78 & (u32)m79);
    return t6;
}
