// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj11684DC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u16 mUnk18;  // 0x18
};

u64 Get11684DC(Obj11684DC* self, u64 a1, u8* a2);

// 0x71011684DC
u64 Get11684DC(Obj11684DC* self, u64 a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x18);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    u64 m40;
    if (r0 == 0) {
        m40 = r0;
    } else {
        u64 v2 = At<u64>((void*)r0, 0x0);
        u32 m36;
        if (v2 == 0) {
            m36 = 0x0;
        } else {
            u64 v3 = At<u64>((void*)v2, 0xF0);
            u64 v4 = (u64)(s32)At<u32>((void*)v2, 0xE8);
            u64 m11;
            if ((u32)v4 == 0) {
                u64 t0 = (u64)(v3 + (v4 << 2));  // cold
                u64 m0;  // cold
                if (v3 == t0) {  // cold
                    m0 = (u64)(u64)G_71013CE3C0;
                } else {  // cold
                    u64 v5 = At<u64>((void*)v2, 0xB0);
                    u64 t1 = (u64)(v3 - v3);
                    u64 t2 = (u64)(v5 + t1);
                    m0 = t2;
                }
                m11 = m0;  // cold
            } else {
                u64 t3 = (u64)(v4 << 2);
                u64 m4;
                u64 l0 = v3;
                u64 l1 = t3;
                for (;;) {
                    u32 v6 = At<u32>((void*)l0, 0x0);
                    if (v6 == 0xA60A6693u) {
                        u64 t4 = (u64)&((f32*)(v3))[v4];
                        if (l0 == t4) {
                            m4 = (u64)(u64)G_71013CE3C0;
                            break;
                        } else {
                            u64 v7 = At<u64>((void*)v2, 0xB0);
                            u64 t5 = (u64)(l0 - v3);
                            u64 t6 = (u64)(v7 + t5);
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
            u32 v8 = At<u32>((void*)m11, 0x0);
            u32 m32;
            u32 m29;
            EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v8, 0xA60A6693u);
            if (!ent0) {
                m29 = 0x0;
            } else {
                u32 m26;
                u32 m23;
                u32 m20;
                u32 m18;
                u64 v9 = (u64)ent0;
                u64 v16 = self->mUnk08;
                u32 v17 = (u32)At<u8>((void*)v16, 0x14);
                u32 m15;
                if (v17 == 0) {
                    u32 v18 = At<u32>((void*)v9, 0xD8);
                    u32 v19 = At<u32>((void*)v16, 0x10);
                    u32 t12 = (u32)((v18 == v19) ? 1 : 0);
                    m15 = t12;
                } else {
                    u32 v20 = (u32)At<u16>((void*)v9, 0xD8);
                    u32 v21 = (u32)self->mUnk18;
                    u32 t13 = (u32)(v21 >> (v20 & 31));
                    u32 t14 = (u32)(t13 & 0x1u);
                    m15 = t14;
                }
                m18 = m15;
                m20 = m18;
                m23 = m20;
                m26 = m23;
                m29 = m26;
            }
            m32 = m29;
            m36 = m32;
        }
        m40 = (u64)m36;
    }
    return m40;
}
