// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjBF0238 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x30];
    u32 mUnk58;  // 0x58
};

u64 InitBF0238(ObjBF0238* self, u8* a1, f32 f0);

// 0x7100BF0238
u64 InitBF0238(ObjBF0238* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v2;
        u64 l3 = 0x30;
        u64 l4 = v2;
        u64 l5 = v0;
        u64 l6 = (u64)v1;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);
            u64 m5;
            u64 m2;
            u64 m3;
            u64 m1;
            u64 m0;
            u64 m4;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(frame, 0x18) = l5;  // warm 1
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);  // warm 1
                u64 v4 = At<u64>(frame, 0x18);  // warm 1
                u64 v5 = At<u64>((void*)v4, 0x58);  // warm 1
                u32 v6 = At<u32>((void*)v4, 0x50);  // warm 1
                m5 = (u64)v6;  // warm 1
                m2 = 0x30;  // warm 1
                m3 = v5;  // warm 1
                m1 = r0;  // warm 1
                m0 = r0;  // warm 1
                m4 = v4;  // warm 1
            } else {
                m5 = l6;
                m2 = l3;
                m3 = l4;
                m1 = (u64)((u64)l2 + 0x30);
                m0 = l1;
                m4 = l5;
            }
            u64 t0 = (u64)(m3 + (u64)(s64)(s32)(u32)m5 * (u64)(s64)(s32)(u32)m2);
            if (m1 == t0) {
                break;
            } else {
                u64 nl1 = m0;
                u64 nl2 = m1;
                u64 nl3 = m2;
                u64 nl4 = m3;
                u64 nl5 = m4;
                u64 nl6 = m5;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            }
        }
    }
    u64 r1 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xBA8416E);
    u64 m23;
    if ((u32)((u32)r1 + 0x1u) == 0) {
        u64 v7 = self->mUnk20;
        m23 = v7;
    } else {
        u32 t1 = (u32)((u32)r1 & 0x1FFFFu);
        u64 t2 = (u64)((u64)(u64)a1 + ((u64)(u32)t1 << 4));
        u64 t3 = (u64)((u8*)t2) + 0x570160ull;
        u64 v8 = At<u64>((void*)t3, 0x0);
        u64 m21;
        if (v8 == 0) {
            u64 v9 = self->mUnk20;
            m21 = v9;
        } else {
            u32 v10 = At<u32>((void*)v8, 0x18);
            u64 m19;
            if (v10 != (u32)r1) {
                u64 v11 = self->mUnk20;
                m19 = v11;
            } else {
                u32 v12 = (u32)At<u8>((void*)v8, 0x1C);
                u32 t4 = (u32)(v12 & 0x6u);
                u64 m18;
                if (t4 != 0x2u) {
                    u64 v13 = self->mUnk20;
                    m18 = v13;
                } else {
                    u64 v14 = At<u64>((void*)v8, 0x20);
                    u64 m17;
                    if (v14 != 0) {
                        m17 = v14;
                    } else {
                        u64 v15 = self->mUnk20;
                        m17 = v15;
                    }
                    m18 = m17;
                }
                m19 = m18;
            }
            m21 = m19;
        }
        m23 = m21;
    }
    u64 v16 = At<u64>((void*)m23, 0xF0);
    u64 v17 = (u64)(s32)At<u32>((void*)m23, 0xE8);
    u64 m35;
    if ((u32)v17 == 0) {
        u64 t5 = (u64)(v16 + (v17 << 2));
        u64 m24;
        if (v16 == t5) {
            m24 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v18 = At<u64>((void*)m23, 0xB0);
            u64 t6 = (u64)(v16 - v16);
            u64 t7 = (u64)(v18 + t6);
            m24 = t7;
        }
        m35 = m24;
    } else {
        u64 t8 = (u64)(v17 << 2);
        u64 m28;
        u64 l7 = v16;
        u64 l8 = t8;
        for (;;) {
            u32 v19 = At<u32>((void*)l7, 0x0);
            if (v19 == 0x3175DF36u) {
                u64 t9 = (u64)&((f32*)(v16))[v17];
                if (l7 == t9) {
                    m28 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v20 = At<u64>((void*)m23, 0xB0);
                    u64 t10 = (u64)(l7 - v16);
                    u64 t11 = (u64)(v20 + t10);
                    m28 = t11;
                    break;
                }
            } else {
                u64 t12 = (u64)(l8 - 0x4ull);
                if (l8 != 0x4ull) {
                    u64 nl7 = (u64)((u64)l7 + 0x4);
                    u64 nl8 = t12;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    m28 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m35 = m28;
    }
    u32 v21 = At<u32>((void*)m35, 0x0);
    self->mUnk58 = v21;
    if ((u32)(v21 + 0x1u) == 0) {
        return Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);  // cold
    } else {
        return r1;
    }
}
