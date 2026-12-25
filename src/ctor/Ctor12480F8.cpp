// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj12480F8 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xE8];
    u32 mUnk120;  // 0x120
    u8 mPad124[0x1C];
    f32 mUnk140;  // 0x140
};

u32 Fn_71012480F8(Obj12480F8* self, u64 a1) __asm__("Fn_71012480F8");

// 0x71012480F8
u32 Fn_71012480F8(Obj12480F8* self, u64 a1) {
    u32 m31;
    u32 m24;
    u32 m17;
    u32 m11;
    u32 m7;
    u32 m3;
    u32 m1;
    u32 v0 = self->mUnk120;
    if ((u32)(v0 + 0x1u) == 0) {
        return 0x0;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);  // count 600
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);  // count 600
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;  // count 600
        u64 v1 = At<u64>((void*)t2, 0x0);  // count 600
        if (v1 == 0) {  // count 600
            m31 = 0x0;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            if (v2 != v0) {
                m24 = 0x0;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                if (t3 != 0x2u) {
                    m17 = 0x0;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    if ((u32)r0 != 0x92A21416u) {
                        m11 = 0x0;
                    } else {
                        u32 v6 = (u32)At<u8>((void*)v1, 0x1C);
                        u32 t4 = (u32)(v6 & 0xF8u);
                        if (t4 != 0xD8u) {
                            m7 = 0x0;
                        } else {
                            u64 v7 = self->mUnk30;
                            f32 v8 = At<f32>((void*)v7, 0x19C);
                            if (!(v8 > 0.0f)) {
                                m3 = 0x0;
                            } else {
                                u64 v9 = At<u64>((void*)v1, 0x30);
                                u32 v10 = (u32)At<u8>((void*)v9, 0x19);
                                if (v10 == 0) {
                                    m1 = 0x0;
                                } else {
                                    f32 v11 = self->mUnk140;
                                    u32 t5 = (u32)((v11 > v8) ? 1 : 0);
                                    m1 = t5;
                                }
                                m3 = m1;
                            }
                            m7 = m3;
                        }
                        m11 = m7;
                    }
                    m17 = m11;
                }
                m24 = m17;
            }
            m31 = m24;
        }
        return m31;
    }
}
