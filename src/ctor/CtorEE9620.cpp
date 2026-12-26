// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjEE9620 {
    u8 mPad00[0x38];
    u32 mUnk38;  // 0x38
};

u32 GetEE9620(ObjEE9620* self, u64 a1);

// 0x7100EE9620
u32 GetEE9620(ObjEE9620* self, u64 a1) {
    u32 v0 = self->mUnk38;
    u32 m84;
    u64 m85;
    if ((u32)(v0 + 1) == 0) {
        m84 = 0;
        m85 = 0;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u8* t2 = (u8*)((u64)((u8*)t1) + 0x570160ull);
        u64 v1 = At<u64>(t2, 0);
        u32 m65;
        u64 m66;
        if (v1 == 0) {
            m65 = 0;
            m66 = t1;
        } else {
            u32 v2 = At<u32>(v1, 0x18);
            u32 m46;
            u64 m47;
            if (v2 != v0) {
                m46 = 0;
                m47 = (u64)v2;
            } else {
                u32 t3 = (u32)(((u32)At<u8>(v1, 0x1C)) & 6);
                u32 m27;
                u64 m28;
                if (t3 != 2) {
                    m27 = 0;
                    m28 = (u64)v2;
                } else {
                    u64 r0 = ((u64 (*)(u64))(At<u64>(At<u8*>(v1, 0), 0x18)))(v1);
                    u32 m8;
                    u64 m9;
                    if ((u32)r0 != 0xE5F0B0FDu) {
                        m8 = 0;
                        m9 = 0;
                    } else {
                        u64 r1 = ((u64 (*)(u64))(At<u64>(At<u8*>(v1, 0), 0x10)))(v1);
                        u32 m0;
                        u64 m1;
                        if ((u32)r1 != 0xBC5EB9D5u) {
                            m0 = 0;
                            m1 = 0;
                        } else {
                            u32 t4 = (u32)((((u32)At<u8>(v1, 0x58)) != 0) ? 1 : 0);
                            m0 = 1;
                            m1 = (u64)t4;
                        }
                        m8 = m0;
                        m9 = m1;
                    }
                    m27 = m8;
                    m28 = m9;
                }
                m46 = m27;
                m47 = m28;
            }
            m65 = m46;
            m66 = m47;
        }
        m84 = m65;
        m85 = m66;
    }
    u32 t5 = (u32)(m84 & (u32)m85);
    return t5;
}
