// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101823D98[] __asm__("g_7101823D98");

struct ObjF762A8 {
    u8 mPad00[0x35];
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
    u32 v0 = self->mUnk340;
    f32 m7;
    if (((v0 >> 0) & 1) != 0) {
        u32 v1 = self->mUnk35;  // warm 10
        f32 m4;  // warm 10
        if ((u32)(5 & (u32)~v1) != 0) {  // warm 10
            m4 = f0;  // warm 10
        } else {  // warm 10
            u64 v2 = At<u64>(G_7101823D98, 0);  // warm 10
            u32 m2;  // warm 10
            if (((v0 >> 2) & 1) == 0) {  // warm 10
                m2 = 0;  // warm 10
            } else {  // warm 10
                u32 v3 = self->mUnk364;  // warm 10
                u32 m1;  // warm 10
                if ((u64)v3 == 0xFFull) {  // warm 10
                    m1 = 0;  // warm 10
                } else {  // warm 10
                    u32 v4 = At<u8>(v2, 0x590);  // warm 10
                    u32 m0;  // warm 10
                    if (v4 == 0) {  // warm 10
                        m0 = 0;  // warm 10
                    } else {  // warm 10
                        u32 v5 = At<u8>(v2 + (u64)v3, 0x550);  // warm 10
                        m0 = (v5 << 1) + 2;  // warm 10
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
                At<u8>(v2, 0) = (u8)m2;  // warm 10
                At<f32>(v2, 0x4) = v6;  // warm 10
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
