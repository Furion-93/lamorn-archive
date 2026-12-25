// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_LinkChecker_IsLinkReady(u64, void*) __asm__("_ZN11LinkChecker11IsLinkReadyEP11EntityWorld");

struct Obj9BBC50 {
    u8 mData[1];
};

u32 Get9BBC50(Obj9BBC50* self, u8* a1);

// 0x71009BBC50
u32 Get9BBC50(Obj9BBC50* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m9;
    if ((u32)v1 == 0) {
        u64 t0 = (u64)(v0 + (v1 << 2));  // cold
        u64 m0;  // cold
        if (v0 == t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {  // cold
            u64 v2 = At<u64>(a1, 0xB0);
            u64 t1 = (u64)(v0 - v0);
            u64 t2 = (u64)(v2 + t1);
            m0 = t2;
        }
        m9 = m0;  // cold
    } else {
        u64 t3 = (u64)(v1 << 2);
        u64 m3;
        u64 l0 = v0;
        u64 l1 = t3;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x97EE0FEAu) {
                u64 t4 = (u64)&((f32*)(v0))[v1];  // warm 300
                if (l0 == t4) {  // warm 300
                    m3 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v4 = At<u64>(a1, 0xB0);
                    u64 t5 = (u64)(l0 - v0);
                    u64 t6 = (u64)(v4 + t5);
                    m3 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);  // warm 300
                    u64 nl1 = t7;  // warm 300
                    l0 = nl0;  // warm 300
                    l1 = nl1;  // warm 300
                    continue;  // warm 300
                } else {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m9 = m3;
    }
    u32 v5 = At<u32>((void*)m9, 0x0);
    u32 m30;
    u64 m28;
    u32 m27;
    u64 m25;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, v5, 0x97EE0FEAu);
    if (!ent0) {
        m27 = 0x1;  // cold
        m25 = (u64)(u64)self;  // cold
    } else {
        u32 m24;
        u64 m22;
        u32 m21;
        u64 m19;
        u32 m18;
        u64 m16;
        u32 m15;
        u64 m13;
        u64 v6 = (u64)ent0;
        u64 r2 = Fn_LinkChecker_IsLinkReady(v6, self);
        m15 = 0x0;
        m13 = r2;
        m18 = m15;
        m16 = m13;
        m21 = m18;
        m19 = m16;
        m24 = m21;
        m22 = m19;
        m27 = m24;
        m25 = m22;
    }
    m30 = m27;
    m28 = m25;
    u32 t12 = (u32)(m30 | (u32)m28);
    u32 t13 = (u32)(t12 & 0x1u);
    return t13;
}
