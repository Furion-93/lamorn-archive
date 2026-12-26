// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjFA03E8 {
    u8 mPad00[0xF0];
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x3C];
    u32 mUnk130;  // 0x130
    u32 mUnk134;  // 0x134
};

u32 Fn_7100FA03E8(ObjFA03E8* self, u64 a1) __asm__("Fn_7100FA03E8");

// 0x7100FA03E8
u32 Fn_7100FA03E8(ObjFA03E8* self, u64 a1) {
    u32 v0 = self->mUnk130;
    u32 t0 = (u32)(v0 - 1);
    u32 m133;
    if (t0 < 3) {
        m133 = 0;
    } else {
        u32 v1 = self->mUnk134;
        u32 m114;
        if (v1 == 1) {
            m114 = v1;
        } else {
            u32 m95;
            if (v1 == 2) {
                m95 = 0;
            } else {
                u32 v2 = self->mUnkF0;
                u32 m76;
                u64 m77;
                if ((u32)(v2 + 1) == 0) {
                    m76 = 1;
                    m77 = 0;
                } else {
                    u64 t1 = (u64)((u64)v2 & 0x1FFFFull);
                    u64 t2 = (u64)((Stride<16>*)(u64)a1 + t1);
                    u8* t3 = (u8*)((u64)((u8*)t2) + 0x570160ull);
                    u64 v3 = At<u64>(t3, 0);
                    u32 m57;
                    u64 m58;
                    if (v3 == 0) {
                        m57 = 1;
                        m58 = t2;
                    } else {
                        u32 v4 = At<u32>(v3, 0x18);
                        u32 m38;
                        u64 m39;
                        if (v4 != v2) {
                            m38 = 1;
                            m39 = (u64)v4;
                        } else {
                            u32 t4 = (u32)(((u32)At<u8>(v3, 0x1C)) & 6);
                            u32 m19;
                            u64 m20;
                            if (t4 != 2) {
                                m19 = 1;
                                m20 = (u64)v4;
                            } else {
                                u64 r0 = ((u64 (*)(u64))(At<u64>(At<u8*>(v3, 0), 0x10)))(v3);
                                u32 m0;
                                u64 m1;
                                if ((u32)r0 != 0xCEA32A41u) {
                                    m0 = 1;
                                    m1 = 0;
                                } else {
                                    u32 v9 = (u32)At<u8>(At<u8*>(v3, 0x30), 0xFD);
                                    u32 t5 = (u32)((v9 != 0) ? 1 : 0);
                                    m0 = 0;
                                    m1 = (u64)t5;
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
                u32 t6 = (u32)(m76 | (u32)m77);
                m95 = t6;
            }
            m114 = m95;
        }
        m133 = m114;
    }
    u32 t7 = (u32)(m133 & 1);
    return t7;
}
