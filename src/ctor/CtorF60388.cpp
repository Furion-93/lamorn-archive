// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF60388 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
};

u32 Fn_7100F60388(ObjF60388* self, u64 a1) __asm__("Fn_7100F60388");

// 0x7100F60388
u32 Fn_7100F60388(ObjF60388* self, u64 a1) {
    u32 m30;
    u32 m23;
    u32 m16;
    u32 m10;
    u32 m6;
    u32 m2;
    u32 v0 = self->mUnk80;
    if ((u32)(v0 + 0x1u) == 0) {
        return 0x1;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);  // count 600
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);  // count 600
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;  // count 600
        u64 v1 = At<u64>((void*)t2, 0x0);  // count 600
        if (v1 == 0) {  // count 600
            m30 = 0x1;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            if (v2 != v0) {
                m23 = 0x1;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                if (t3 != 0x2u) {
                    m16 = 0x1;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    if ((u32)r0 != 0x2095A979u) {
                        m10 = 0x1;
                    } else {
                        u32 v6 = (u32)At<u8>((void*)v1, 0x1C);
                        u32 t4 = (u32)(v6 & 0xF8u);
                        if (t4 != 0xD8u) {
                            m6 = 0x1;
                        } else {
                            u64 t5 = (u64)(v1 + 0x4DE0ull);
                            u32 v7 = (u32)At<u8>((void*)t5, 0x10);
                            if (v7 == 0) {
                                m2 = 0x1;
                            } else {
                                f32 v8 = At<f32>((void*)t5, 0x0);
                                u64 v9 = self->mUnk30;
                                f32 v10 = At<f32>((void*)v9, 0x14);
                                u32 t6 = (u32)((v8 > v10) ? 1 : 0);
                                m2 = t6;
                            }
                            m6 = m2;
                        }
                        m10 = m6;
                    }
                    m16 = m10;
                }
                m23 = m16;
            }
            m30 = m23;
        }
        return m30;
    }
}
