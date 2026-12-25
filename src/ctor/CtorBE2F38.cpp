// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71007712FC[] __asm__("g_71007712FC");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");
u64 Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");

struct ObjBE2F38 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
};

u64 InitBE2F38(ObjBE2F38* self, u64 a1);

// 0x7100BE2F38
u64 InitBE2F38(ObjBE2F38* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x90);
    u8* early0 = (u8*)self + 0x40;
    Fn_71001C2404((u8*)v1 + 0x2C0, early0);
    u32 v2 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v2 & 0xF8u);
    u64 m4;
    if (t0 != 0xD8u) {
        m4 = 0x0;
    } else {
        u64 v3 = self->mUnk88;
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x38);
        u64 r1 = ((u64 (*)(u64))v5)(v3);
        m4 = r1;
    }
    u64 v6 = self->mUnk48;
    u64 m10;
    if (v6 == 0) {
        m10 = m4;
    } else {
        u64 v7 = At<u64>((void*)v6, 0x0);
        u32 t1 = (u32)((u32)m4 & 0x1u);
        u64 v8 = At<u64>((void*)v7, 0x10);
        u64 r2 = ((u64 (*)(u64, void*, u64))v8)(v6, early0, (u64)t1);
        m10 = r2;
    }
    u64 v9 = self->mUnk20;
    u64 v10 = At<u64>((void*)v9, 0xF0);
    u64 v11 = (u64)(s32)At<u32>((void*)v9, 0xE8);
    u64 m23;
    if ((u32)v11 == 0) {
        u64 t2 = (u64)(v10 + (v11 << 2));  // cold
        u64 m12;  // cold
        if (v10 == t2) {  // cold
            m12 = (u64)(u64)G_71013CE3C0;  // cold
        } else {  // cold
            u64 v12 = At<u64>((void*)v9, 0xB0);
            u64 t3 = (u64)(v10 - v10);
            u64 t4 = (u64)(v12 + t3);
            m12 = t4;
        }
        m23 = m12;  // cold
    } else {
        u64 t5 = (u64)(v11 << 2);
        u64 m16;
        u64 l0 = v10;
        u64 l1 = t5;
        for (;;) {
            u32 v13 = At<u32>((void*)l0, 0x0);
            if (v13 == 0x7DB10F4Cu) {
                u64 t6 = (u64)&((f32*)(v10))[v11];  // cold
                if (l0 == t6) {  // cold
                    m16 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {  // cold
                    u64 v14 = At<u64>((void*)v9, 0xB0);
                    u64 t7 = (u64)(l0 - v10);
                    u64 t8 = (u64)(v14 + t7);
                    m16 = t8;
                    break;
                }
            } else {
                u64 t9 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);  // warm 300
                    u64 nl1 = t9;  // warm 300
                    l0 = nl0;  // warm 300
                    l1 = nl1;  // warm 300
                    continue;  // warm 300
                } else {
                    m16 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m23 = m16;
    }
    u32 v15 = At<u32>((void*)m23, 0x0);
    u64 m55;
    if ((u32)(v15 + 0x1u) == 0) {
        m55 = m10;
    } else {
        u64 t10 = (u64)((u64)v15 & 0x1FFFFull);
        u64 t11 = (u64)((Stride<16>*)(u64)a1 + t10);
        u64 t12 = (u64)((u8*)t11) + 0x570160ull;
        u64 v16 = At<u64>((void*)t12, 0x0);
        u64 m49;
        if (v16 == 0) {
            m49 = m10;
        } else {
            u32 v17 = At<u32>((void*)v16, 0x18);
            u64 m43;
            if (v17 != v15) {
                m43 = m10;
            } else {
                u32 v18 = (u32)At<u8>((void*)v16, 0x1C);
                u32 t13 = (u32)(v18 & 0x6u);
                u64 m37;
                if (t13 != 0x2u) {
                    m37 = m10;
                } else {
                    u64 v19 = At<u64>((void*)v16, 0x0);
                    u64 v20 = At<u64>((void*)v19, 0x10);
                    u64 r3 = ((u64 (*)(u64))v20)(v16);
                    u64 m31;
                    if ((u32)r3 != 0x7DB10F4Cu) {
                        m31 = r3;
                    } else {
                        At<void*>(frame, 0x0) = self;
                        At<void*>(frame, 0x8) = G_71007712FC;
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        u64 r4 = Fn_71003AFF20(v16, (frame + 0x0));
                        m31 = r4;
                    }
                    m37 = m31;
                }
                m43 = m37;
            }
            m49 = m43;
        }
        m55 = m49;
    }
    return m55;
}
