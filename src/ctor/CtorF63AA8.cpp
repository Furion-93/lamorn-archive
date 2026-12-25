// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct ObjF63AA8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8C];
    u32 mUnkB4;  // 0xB4
};

u32 Fn_7100F63AA8(ObjF63AA8* self, u8* a1) __asm__("Fn_7100F63AA8");

// 0x7100F63AA8
u32 Fn_7100F63AA8(ObjF63AA8* self, u8* a1) {
    u32 v0 = self->mUnkB4;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u32 v4 = At<u32>((void*)v1, 0x38);
    u32 m29;
    if ((u32)(v4 + 0x1u) == 0) {
        m29 = 0x0;  // cold
    } else {
        u64 t3 = (u64)((u64)v4 & 0x1FFFFull);
        u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
        u64 v5 = At<u64>((void*)t5, 0x0);
        u32 m22;
        if (v5 == 0) {
            m22 = 0x0;  // cold
        } else {
            u32 v6 = At<u32>((void*)v5, 0x18);
            u32 m15;
            if (v6 != v4) {
                m15 = 0x0;  // cold
            } else {
                u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
                u32 t6 = (u32)(v7 & 0x6u);
                u32 m8;
                if (t6 != 0x2u) {
                    m8 = 0x0;  // cold
                } else {
                    u64 v8 = At<u64>((void*)v5, 0x0);
                    u64 v9 = At<u64>((void*)v8, 0x10);
                    u64 r1 = ((u64 (*)(u64))v9)(v5);
                    u32 m2;
                    if ((u32)r1 != 0xC0366DC7u) {
                        m2 = 0x0;  // cold
                    } else {
                        u32 v10 = (u32)At<u8>((void*)v5, 0x1C);
                        u32 t7 = (u32)(v10 & 0xF8u);
                        u32 m0;
                        if (t7 != 0xD8u) {
                            m0 = 0x0;  // cold
                        } else {
                            u64 v11 = self->mUnk20;
                            u64 t8 = (u64)((v11 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)v11 + 0x18));
                            u32 v12 = At<u32>((void*)v5, 0x9C);
                            u32 v13 = At<u32>((void*)t8, 0x0);
                            u32 t9 = (u32)((v12 == v13) ? 1 : 0);
                            m0 = t9;
                        }
                        m2 = m0;
                    }
                    m8 = m2;
                }
                m15 = m8;
            }
            m22 = m15;
        }
        m29 = m22;
    }
    return m29;
}
