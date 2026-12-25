// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj11FC870 {
    u8 mData[1];
};

u32 Init11FC870(Obj11FC870* self, u8* a1, u8* a2, u8* a3);

// 0x71011FC870
u32 Init11FC870(Obj11FC870* self, u8* a1, u8* a2, u8* a3) {
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    u32 m43;
    if (v1 == 0) {
        m43 = 0x0;
    } else {
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 t1 = (u64)(v2 + (v3 << 2));  // cold
            u64 m0;  // cold
            if (v2 == t1) {  // cold
                m0 = (u64)(u64)G_71013CE3C0;
            } else {  // cold
                u64 v4 = At<u64>((void*)v1, 0xB0);
                u64 t2 = (u64)(v2 - v2);
                u64 t3 = (u64)(v4 + t2);
                m0 = t3;
            }
            m11 = m0;  // cold
        } else {
            u64 t4 = (u64)(v3 << 2);
            u64 m4;
            u64 l0 = v2;
            u64 l1 = t4;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0x48DC4314u) {
                    u64 t5 = (u64)&((f32*)(v2))[v3];
                    if (l0 == t5) {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0xB0);
                        u64 t6 = (u64)(l0 - v2);
                        u64 t7 = (u64)(v6 + t6);
                        m4 = t7;
                        break;
                    }
                } else {
                    u64 t8 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t8;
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
        u32 v7 = At<u32>((void*)m11, 0x0);
        u32 m39;
        u32 m35;
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v7, 0x48DC4314u);
        if (!ent0) {
            m35 = 0x0;
        } else {
            u32 m31;
            u32 m27;
            u32 m23;
            u32 m20;
            u64 v8 = (u64)ent0;
            u32 v15 = (u32)At<u8>((void*)v8, 0x3D4);
            u32 m16;
            if (v15 != 0) {
                u32 t13 = (u32)(v15 - 0x1u);
                u32 m15;
                if (t13 >= 0x2u) {
                    m15 = 0x0;
                } else {
                    m15 = 0xE;
                }
                m16 = m15;
            } else {
                At<u16>(a2, 0x0) = 0xE;
                At<u16>(a3, 0x0) = 0x12;
                m16 = 0x0;
            }
            m20 = m16;
            m23 = m20;
            m27 = m23;
            m31 = m27;
            m35 = m31;
        }
        m39 = m35;
        m43 = m39;
    }
    return m43;
}
