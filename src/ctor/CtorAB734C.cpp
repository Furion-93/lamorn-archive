// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct ObjAB734C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u32 Fn_7100AB734C(ObjAB734C* self, u8* a1) __asm__("Fn_7100AB734C");

// 0x7100AB734C
u32 Fn_7100AB734C(ObjAB734C* self, u8* a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u64 t7 = (u64)(l1 - 0x4ull);
            u64 nl0 = (u64)((u64)l0 + 0x4);
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x3FFFCCB4u) {
                u64 t4 = (u64)(v1 + (v2 << 2));
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);  // cold
                    u64 t5 = (u64)(l0 - v1);  // cold
                    u64 t6 = (u64)(v5 + t5);  // cold
                    m4 = t6;  // cold
                    break;  // cold
                }
            } else {
                if (l1 != 0x4ull) {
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
    u32 m52;
    u32 m45;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v6, 0x3FFFCCB4u);
    if (!ent0) {
        m45 = 0x1;
    } else {
        u32 m38;
        u32 m31;
        u32 m25;
        u64 v7 = (u64)ent0;
        u64 t12 = (u64)(a1) + 0x6F0298ull;
        u64 v12 = At<u64>((void*)t12, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x8);
        u64 v14 = At<u64>((void*)v13, 0x188);
        u32 m23;
        if (v14 != 0) {
            u64 v15 = (u64)(s32)At<u32>((void*)v14, 0x1D0);  // cold
            u32 m20;  // cold
            if ((u32)v15 == 0) {  // cold
                m20 = 0x1;  // cold
            } else {
                u64 v16 = At<u64>((void*)v14, 0x1D8);  // cold
                u64 t13 = (u64)(v15 << 4);  // cold
                u32 m15;  // cold
                u64 l2 = v16;  // cold
                u64 l3 = t13;  // cold
                for (;;) {  // cold
                    u64 t15 = (u64)(l3 - 0x10ull);
                    u64 nl2 = (u64)((u64)l2 + 0x10);
                    u64 v17 = At<u64>((void*)l2, 0x0);  // cold
                    u32 v18 = At<u32>((void*)v17, 0x8);  // cold
                    if (v18 == 0x4Eu) {  // cold
                        u32 v19 = (u32)At<u8>((void*)v17, 0x1A8);  // cold
                        u32 t14 = (u32)((v19 == 0x0u) ? 1 : 0);  // cold
                        m15 = t14;  // cold
                        break;
                    } else {
                        if (l3 != 0x10ull) {  // cold
                            u64 nl3 = t15;  // cold
                            l2 = nl2;  // cold
                            l3 = nl3;  // cold
                            continue;
                        } else {
                            m15 = 0x1;  // cold
                            break;
                        }
                    }
                }
                m20 = m15;  // cold
            }
            m23 = m20;  // cold
        } else {
            m23 = 0x1;
        }
        m25 = m23;
        m31 = m25;
        m38 = m31;
        m45 = m38;
    }
    m52 = m45;
    return m52;
}
