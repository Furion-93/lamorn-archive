// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF558[] __asm__("g_71013BF558");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_710024D3A4(u64, u64, u64, u64, void*, f32, f32) __asm__("Fn_710024D3A4");

struct ObjCBD998 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 InitCBD998(ObjCBD998* self, u64 a1, u64 a2, f32 f0);

// 0x7100CBD998
u64 InitCBD998(ObjCBD998* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));  // cold
        u64 m0;  // cold
        if (v1 == t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;
        } else {  // cold
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;  // cold
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xD77368BBu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    u64 m43;
    if ((u32)(v6 + 0x1u) == 0) {
        m43 = (u64)(u64)self;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        u64 m37;
        if (v7 == 0) {
            m37 = (u64)(u64)self;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u64 m31;
            if (v8 != v6) {
                m31 = (u64)(u64)self;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u64 m25;
                if (t11 != 0x2u) {
                    m25 = (u64)(u64)self;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u64 r0 = ((u64 (*)(u64))v11)(v7);
                    u64 m19;
                    if ((u32)r0 != 0xD77368BBu) {
                        m19 = r0;
                    } else {
                        u32 v12 = (u32)At<u8>((void*)v7, 0x780);
                        At<u8>(frame, 0x28) = 0x0;
                        u32 t12 = (u32)((v12 == 0x0u) ? 1 : 0);
                        u64 t13 = (u64)&((f32*)(G_71013BF558))[(u64)(u32)t12];
                        f32 v13 = At<f32>((void*)t13, 0x0);
                        u64 r1 = Fn_710024D3A4(v7, a1, 0x1, a2, (frame + 0x8), v13, f0);
                        m19 = r1;
                    }
                    m25 = m19;
                }
                m31 = m25;
            }
            m37 = m31;
        }
        m43 = m37;
    }
    return m43;
}
