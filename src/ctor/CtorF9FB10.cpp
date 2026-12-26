// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjF9FB10 {
    u8 mPad00[0xF0];
    u32 mUnkF0;  // 0xF0
};

u32 Fn_7100F9FB10(ObjF9FB10* self, u64 a1) __asm__("Fn_7100F9FB10");

// 0x7100F9FB10
u32 Fn_7100F9FB10(ObjF9FB10* self, u64 a1) {
    u32 v0 = self->mUnkF0;
    u32 m76;
    u64 m77;
    if ((u32)(v0 + 1) == 0) {
        m76 = 1;
        m77 = 0;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u8* t2 = (u8*)((u64)((u8*)t1) + 0x570160ull);
        u64 v1 = At<u64>(t2, 0);
        u32 m57;
        u64 m58;
        if (v1 == 0) {
            m57 = 1;
            m58 = t1;
        } else {
            u32 v2 = At<u32>(v1, 0x18);
            u32 m38;
            u64 m39;
            if (v2 != v0) {
                m38 = 1;  // cold
                m39 = (u64)v2;  // cold
            } else {
                u32 t3 = (u32)(((u32)At<u8>(v1, 0x1C)) & 6);
                u32 m19;
                u64 m20;
                if (t3 != 2) {
                    m19 = 1;  // cold
                    m20 = (u64)v2;  // cold
                } else {
                    u64 r0 = ((u64 (*)(u64))(At<u64>(At<u8*>(v1, 0), 0x10)))(v1);
                    u32 m0;
                    u64 m1;
                    if ((u32)r0 != 0xCEA32A41u) {
                        m0 = 1;
                        m1 = 0;
                    } else {
                        u32 t4 = (u32)((((u32)At<u8>(At<u8*>(v1, 0x30), 0xFC)) != 0) ? 1 : 0);
                        m0 = 0;
                        m1 = (u64)t4;
                    }
                    m19 = m0;
                    m20 = m1;
                }
                m38 = m19;
                m39 = m20;
            }
            m57 = m38;
            m58 = m39;
        }
        m76 = m57;
        m77 = m58;
    }
    u32 t5 = (u32)(m76 | (u32)m77);
    u32 t6 = (u32)(t5 & 1);
    return t6;
}
