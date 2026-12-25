// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71000EDDA0(u64, u64) __asm__("Fn_71000EDDA0");

struct ObjCC87C4 {
    u8 mData[1];
};

u32 GetCC87C4(ObjCC87C4* self, u64 a1, u8* a2);

// 0x7100CC87C4
u32 GetCC87C4(ObjCC87C4* self, u64 a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x20);
    u32 v1 = (u32)At<u16>((void*)v0, 0x8C);
    u32 m32;
    if (((v1 >> 7) & 1) == 0) {
        m32 = 0xFFFFFFFF;
    } else {
        u64 v2 = At<u64>((void*)v0, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v0, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 t0 = (u64)(v2 + (v3 << 2));  // cold
            u64 m0;  // cold
            if (v2 == t0) {  // cold
                m0 = (u64)(u64)G_71013CE3C0;  // cold
            } else {  // cold
                u64 v4 = At<u64>((void*)v0, 0xB0);
                u64 t1 = (u64)(v2 - v2);
                u64 t2 = (u64)(v4 + t1);
                m0 = t2;
            }
            m11 = m0;  // cold
        } else {
            u64 t3 = (u64)(v3 << 2);
            u64 m4;
            u64 l0 = v2;
            u64 l1 = t3;
            for (;;) {
                u64 t7 = (u64)(l1 - 0x4ull);
                u64 nl0 = (u64)((u64)l0 + 0x4);
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0x9007569Fu) {
                    u64 t4 = (u64)(v2 + (v3 << 2));
                    if (l0 == t4) {
                        m4 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)v0, 0xB0);
                        u64 t5 = (u64)(l0 - v2);
                        u64 t6 = (u64)(v6 + t5);
                        m4 = t6;
                        break;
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
        u32 v7 = At<u32>((void*)m11, 0x0);
        u32 m30;
        u32 m28;
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v7, 0x9007569Fu);
        if (!ent0) {
            m28 = 0xFFFFFFFF;
        } else {
            u32 m26;
            u32 m24;
            u32 m22;
            u32 m20;
            u64 v8 = (u64)ent0;
            u64 t12 = (u64)((u8*)v8) + 0x266Cull;
            u32 v15 = (u32)At<u8>((void*)t12, 0x0);
            u32 m18;
            if (v15 != 0) {
                u32 v16 = At<u32>((void*)v8, 0xF50);  // cold
                u32 m15;  // cold
                if (v16 != 0x2u) {  // cold
                    m15 = 0xFFFFFFFF;  // cold
                } else {
                    m15 = 0x0;  // cold
                }
                m18 = m15;  // cold
            } else {
                u64 r2 = Fn_71000EDDA0(v8, a1);
                u32 m17;
                if ((((u32)r2 >> 0) & 1) == 0) {
                    u32 v17 = At<u32>((void*)v8, 0xF50);  // cold
                    u32 m16;  // cold
                    if (v17 != 0x2u) {  // cold
                        m16 = 0xFFFFFFFF;  // cold
                    } else {
                        m16 = 0x0;  // cold
                    }
                    m17 = m16;  // cold
                } else {
                    m17 = 0xFFFFFFFF;
                }
                m18 = m17;
            }
            m20 = m18;
            m22 = m20;
            m24 = m22;
            m26 = m24;
            m28 = m26;
        }
        m30 = m28;
        m32 = m30;
    }
    return m32;
}
