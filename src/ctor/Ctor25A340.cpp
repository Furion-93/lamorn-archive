// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71000EDDA0(u64, void*) __asm__("Fn_71000EDDA0");

struct Obj25A340 {
    u8 mData[1];
};

u32 Fn_710025A340(Obj25A340* self) __asm__("Fn_710025A340");

// 0x710025A340
u32 Fn_710025A340(Obj25A340* self) {
    u64 t0 = (u64)(self) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    u64 m38;
    if (v1 == 0) {
        m38 = v1;
    } else {
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 t1 = (u64)(v2 + (v3 << 2));  // cold
            u64 m0;  // cold
            if (v2 == t1) {  // cold
                m0 = (u64)(u64)G_71013CE3C0;  // cold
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
                if (v5 == 0x9007569Fu) {
                    u64 t5 = (u64)&((f32*)(v2))[v3];  // warm 300
                    if (l0 == t5) {  // warm 300
                        m4 = (u64)(u64)G_71013CE3C0;  // cold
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
                        u64 nl0 = (u64)((u64)l0 + 0x4);  // warm 300
                        u64 nl1 = t8;  // warm 300
                        l0 = nl0;  // warm 300
                        l1 = nl1;  // warm 300
                        continue;  // warm 300
                    } else {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m11 = m4;
        }
        u32 v7 = At<u32>((void*)m11, 0x0);
        u32 m35;
        u32 m32;
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, v7, 0x9007569Fu);
        if (!ent0) {
            m32 = 0x0;  // cold
        } else {
            u32 m29;
            u32 m26;
            u32 m23;
            u32 m20;
            u64 v8 = (u64)ent0;
            u64 t13 = (u64)((u8*)v8) + 0x266Cull;
            u32 v15 = (u32)At<u8>((void*)t13, 0x0);
            u32 m17;
            if (v15 != 0) {
                m17 = 0x1;  // cold
            } else {
                u64 r2 = Fn_71000EDDA0(v8, self);
                u32 t14 = (u32)((u32)r2 ^ 0x1u);
                m17 = t14;
            }
            m20 = m17;
            m23 = m20;
            m26 = m23;
            m29 = m26;
            m32 = m29;
        }
        m35 = m32;
        m38 = (u64)m35;
    }
    u32 t15 = (u32)((u32)m38 & 0x1u);
    return t15;
}
