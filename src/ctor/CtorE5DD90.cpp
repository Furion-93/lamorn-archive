// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B45E0[] __asm__("g_71017B45E0");
extern u8 G_71017B46E8[] __asm__("g_71017B46E8");

struct ObjE5DD90 {
    u16 mUnk00;  // 0x00
};

u32 InitE5DD90(ObjE5DD90* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100E5DD90
u32 InitE5DD90(ObjE5DD90* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = (u32)At<u16>(a1, 0x18);
    u64 t0 = (u64)((u64)(u64)a1 + (u64)v0);
    u64 t1 = (u64)((v0 == 0x0u) ? 0x0ull : t0);
    u64 v1 = At<u64>((void*)t1, 0x48);
    if (!(v1 == 0)) {
        u32 v2 = At<u32>((void*)v1, 0x0);
        if (!((s32)v2 < (s32)0x1u)) {
            u32 v3 = (u32)self->mUnk00;
            f32 l0 = f0;
            f32 l1 = f1;
            f32 l2 = f2;
            f32 l3 = f3;
            f32 l4 = f4;
            f32 l5 = f5;
            f32 l6 = f6;
            f32 l7 = f7;
            u64 l8 = (u64)(u64)self;
            u64 l9 = 0x0;
            u64 l10 = a3;
            u64 l11 = a4;
            u64 l12 = a5;
            u64 l13 = a6;
            u64 l14 = a7;
            for (;;) {
                u64 v4 = At<u64>((void*)v1, 0x8);
                u64 t2 = (u64)&((u64*)(v4))[(u64)(s32)(u32)l9];
                u64 v5 = At<u64>((void*)t2, 0x0);
                u32 v6 = (u32)At<u16>((void*)v5, 0xC);
                u64 m11;
                u64 m10;
                if (v6 == v3) {
                    u32 v7 = (u32)At<u8>((void*)v5, 0x12);
                    u64 t3 = (u64)&((u64*)(G_71017B45E0))[(u64)v7];
                    u64 v8 = At<u64>((void*)t3, 0x0);
                    u64 r0 = ((u64 (*)(u64, u64, u64))v8)(0x0, 0x0, v5);
                    u64 m9;
                    u64 m7;
                    if ((u32)r0 != 0) {
                        u32 t4 = (u32)((u32)l9 + 0x1u);
                        m9 = (u64)t4;
                        m7 = r0;
                    } else {
                        u64 v9 = At<u64>((void*)v1, 0x8);
                        u64 t5 = (u64)(s32)(u32)l9;
                        u64 t6 = (u64)&((u64*)(v9))[t5];
                        u64 v10 = (u64)(s32)At<u32>((void*)v1, 0x0);
                        u64 t7 = (u64)&((u64*)(v9))[v10];
                        u64 t8 = (u64)(t6 + 0x8ull);
                        u64 m5;
                        if (t7 == t8) {
                            m5 = t5;
                        } else {
                            u64 l15 = t5;
                            for (;;) {
                                u64 t9 = (u64)((u64)(u64)((u8*)v9 + 0x8) + (l15 << 3));
                                u64 v11 = At<u64>((void*)t9, 0x0);
                                At<u64>((void*)t9, -0x8) = v11;
                                u64 t10 = (u64)(t9 + 0x8ull);
                                u64 v12 = At<u64>((void*)v1, 0x8);
                                u64 v13 = (u64)(s32)At<u32>((void*)v1, 0x0);
                                u64 t11 = (u64)&((u64*)(v12))[v13];
                                if (t10 != t11) {
                                    l15 = (u64)(u64)(u8*)l15 + 0x1;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m5 = (u64)(u64)(u8*)l15 + 0x1;
                        }
                        At<u32>((void*)v1, 0x0) = (u32)m5;
                        u32 v14 = (u32)At<u8>((void*)v5, 0x11);
                        u64 t12 = (u64)(v5 + (u64)v14);
                        u32 v15 = (u32)At<u8>((void*)t12, 0x0);
                        u64 t13 = (u64)&((u64*)(G_71017B46E8))[(u64)v15];
                        u64 v16 = At<u64>((void*)t13, 0x0);
                        u64 r1 = ((u64 (*)(u64, void*, u64))v16)(v1, (u8*)t12 + 0x1, v5);
                        m9 = l9;
                        m7 = r1;
                    }
                    m11 = m9;
                    m10 = m7;
                } else {
                    u32 t14 = (u32)((u32)l9 + 0x1u);
                    m11 = (u64)t14;
                    m10 = l8;
                }
                u32 v17 = At<u32>((void*)v1, 0x0);
                if ((s32)(u32)m11 < (s32)v17) {
                    u64 nl8 = m10;
                    u64 nl9 = m11;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    return 0xFFFFFFFF;
}
