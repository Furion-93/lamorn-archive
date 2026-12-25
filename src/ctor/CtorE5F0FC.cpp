// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B45E0[] __asm__("g_71017B45E0");
extern u8 G_71017B46E8[] __asm__("g_71017B46E8");

struct ObjE5F0FC {
    u16 mUnk00;  // 0x00
};

u64 InitE5F0FC(ObjE5F0FC* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100E5F0FC
u64 InitE5F0FC(ObjE5F0FC* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = At<u32>(a2, 0x0);
    void* m33;
    if (v0 == 0) {
        m33 = self;
    } else {
        void* m26;
        if ((s32)v0 < (s32)0x1u) {
            m26 = self;
        } else {
            u32 v1 = (u32)self->mUnk00;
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
            u64 l15 = (u64)v0;
            for (;;) {
                u64 v2 = At<u64>(a2, 0x8);
                u64 t0 = (u64)(v2 + ((u64)(s32)(u32)l9 << 3));
                u64 v3 = At<u64>((void*)t0, 0x0);
                u32 v4 = (u32)At<u16>((void*)v3, 0xC);
                u64 m12;
                u64 m13;
                u64 m11;
                if (v4 != v1) {
                    u32 t1 = (u32)((u32)l9 + 0x1u);
                    m12 = (u64)t1;
                    m13 = l15;
                    m11 = l8;
                } else {
                    u64 t2 = (u64)(v2 + ((u64)(s32)(u32)l15 << 3));
                    u64 t3 = (u64)(t0 + 0x8ull);
                    u64 t4 = (u64)(s32)(u32)l9;
                    u64 m6;
                    if ((u8*)t2 == (u8*)t3) {
                        m6 = t4;
                    } else {
                        u64 l16 = t4;
                        for (;;) {
                            u64 t5 = (u64)((u64)((u64)v2 + 0x8) + (l16 << 3));
                            u64 v5 = At<u64>((void*)t5, 0x0);
                            At<u64>((void*)t5, -0x8) = v5;
                            u64 t6 = (u64)(t5 + 0x8ull);
                            u64 v6 = At<u64>(a2, 0x8);
                            u64 v7 = (u64)(s32)At<u32>(a2, 0x0);
                            u64 t7 = (u64)(v6 + (v7 << 3));
                            if ((u8*)t6 != (u8*)t7) {
                                l16 = (u64)((u64)l16 + 0x1);
                                continue;
                            } else {
                                break;
                            }
                        }
                        m6 = (u64)((u64)l16 + 0x1);
                    }
                    At<u32>(a2, 0x0) = (u32)m6;
                    u32 v8 = (u32)At<u8>((void*)v3, 0x11);
                    u64 t8 = (u64)(v3 + (u64)v8);
                    u32 v9 = (u32)At<u8>((void*)t8, 0x0);
                    u64 t9 = (u64)(G_71017B46E8) + ((u64)v9 << 3);
                    u64 v10 = At<u64>((void*)t9, 0x0);
                    u64 r0 = ((u64 (*)(void*, void*, u64))v10)(a2, (u8*)t8 + 0x1, v3);
                    u32 v11 = At<u32>(a2, 0x0);
                    m12 = l9;
                    m13 = (u64)v11;
                    m11 = r0;
                }
                if ((s32)(u32)m12 < (s32)(u32)m13) {
                    u64 nl8 = m11;
                    u64 nl9 = m12;
                    u64 nl15 = m13;
                    l8 = nl8;
                    l9 = nl9;
                    l15 = nl15;
                    continue;
                } else {
                    break;
                }
            }
            m26 = self;
        }
        m33 = m26;
    }
    u32 v12 = (u32)At<u8>((void*)m33, 0x2);
    if (v12 == 0) {
        return 0xFFFFFFFF;  // cold
    } else {
        u32 v13 = (u32)At<u8>((void*)m33, 0x4);
        u64 t10 = (u64)(G_71017B45E0) + ((u64)v13 << 3);
        u64 v14 = At<u64>((void*)t10, 0x0);
        return ((u64 (*)(void*, u64, void*, u64))v14)((u8*)m33 + 0x5, a1, a2, v14);
    }
}
