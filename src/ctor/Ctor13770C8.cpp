// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj13770C8 {
    u8 mData[1];
};

void Init13770C8(Obj13770C8* self, u8* a1, u64 a2, u8* a3);

// 0x71013770C8
void Init13770C8(Obj13770C8* self, u8* a1, u64 a2, u8* a3) {
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    if (v1 == 0) {
    } else {
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 t1 = (u64)(v2 + (v3 << 2));
            u64 m0;
            if (v2 == t1) {
                m0 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v4 = At<u64>((void*)v1, 0xB0);
                u64 t2 = (u64)(v2 - v2);
                u64 t3 = (u64)(v4 + t2);
                m0 = t3;
            }
            m11 = m0;
        } else {
            u64 t4 = (u64)(v3 << 2);
            u64 m4;
            u64 l0 = v2;
            u64 l1 = t4;
            for (;;) {
                u64 t8 = (u64)(l1 - 0x4ull);
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0xFB450C40u) {
                    u64 t5 = (u64)(v2 + (v3 << 2));
                    if (l0 == t5) {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0xB0);  // cold
                        u64 t6 = (u64)(l0 - v2);  // cold
                        u64 t7 = (u64)(v6 + t6);  // cold
                        m4 = t7;  // cold
                        break;  // cold
                    }
                } else {
                    if (l1 != 0x4ull) {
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
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v7, 0xFB450C40u);
        if (!ent0) {
        } else {
            u64 v8 = (u64)ent0;
            u64 t13 = (u64)((u8*)v8) + 0x2309ull;
            u32 v15 = (u32)At<u8>((void*)t13, 0x0);
            if (v15 != 0) {
                u32 v16 = At<u32>((void*)v8, 0xB0);  // cold
                if (!((u32)(v16 + 0x1u) == 0)) {  // cold
                    u64 v17 = At<u64>((void*)v8, 0xFC);
                    f32 v18 = At<f32>((void*)v8, 0x104);
                    At<u64>(a3, 0x38) = v17;
                    u32 v19 = (u32)At<u8>(a3, 0x44);
                    At<f32>(a3, 0x40) = v18;
                    if (!(v19 != 0)) {
                        At<u8>(a3, 0x44) = 0x1;
                    }
                }
            }
        }
    }
}
