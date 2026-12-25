// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100192660(u64, u64) __asm__("Fn_7100192660");

struct ObjCAD878 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x383];
    u8 mUnk3AB;  // 0x3AB
};

void Fn_7100CAD878(ObjCAD878* self, u64 a1) __asm__("Fn_7100CAD878");

// 0x7100CAD878
void Fn_7100CAD878(ObjCAD878* self, u64 a1) {
    u32 v0 = (u32)self->mUnk3AB;
    if (v0 == 0) {
        u64 v1 = self->mUnk20;  // warm 10
        u64 v2 = At<u64>((void*)v1, 0xF0);  // warm 10
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);  // warm 10
        u64 m11;  // warm 10
        if ((u32)v3 == 0) {  // warm 10
            u64 t0 = (u64)(v2 + (v3 << 2));  // cold
            u64 m0;  // cold
            if (v2 == t0) {  // cold
                m0 = (u64)(u64)G_71013CE3C0;
            } else {  // cold
                u64 v4 = At<u64>((void*)v1, 0xB0);
                u64 t1 = (u64)(v2 - v2);
                u64 t2 = (u64)(v4 + t1);
                m0 = t2;
            }
            m11 = m0;  // cold
        } else {  // warm 10
            u64 t3 = (u64)(v3 << 2);
            u64 m4;
            u64 l0 = v2;
            u64 l1 = t3;
            for (;;) {
                u64 t7 = (u64)(l1 - 0x4ull);  // warm 1
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;  // warm 1
                u32 v5 = At<u32>((void*)l0, 0x0);  // warm 1
                if (v5 == 0x23766EB1u) {  // warm 1
                    u64 t4 = (u64)(v2 + (v3 << 2));  // warm 1
                    if (l0 == t4) {  // warm 1
                        m4 = (u64)(u64)G_71013CE3C0;  // warm 1
                        break;  // warm 1
                    } else {  // warm 1
                        u64 v6 = At<u64>((void*)v1, 0xB0);  // warm 1
                        u64 t5 = (u64)(l0 - v2);  // warm 1
                        u64 t6 = (u64)(v6 + t5);  // warm 1
                        m4 = t6;  // warm 1
                        break;  // warm 1
                    }
                } else {  // warm 1
                    if (l1 != 0x4ull) {  // warm 1
                        u64 nl1 = t7;  // warm 1
                        l0 = nl0;  // warm 1
                        l1 = nl1;  // warm 1
                        continue;  // warm 1
                    } else {  // warm 1
                        m4 = (u64)(u64)G_71013CE3C0;  // warm 1
                        break;  // warm 1
                    }
                }
            }
            m11 = m4;
        }
        u32 v7 = At<u32>((void*)m11, 0x0);  // warm 10
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v7, 0x23766EB1u);  // warm 10
        if (!ent0) {  // warm 10
        } else {  // warm 10
            u64 v8 = (u64)ent0;
            Fn_7100192660(v8, a1);
        }
    } else {
    }
    self->mUnk3AB = 0x1;
}
