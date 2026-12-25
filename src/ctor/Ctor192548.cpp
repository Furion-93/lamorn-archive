// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100192660(void*, void*) __asm__("Fn_7100192660");
void Fn_710019275C(u64, void*) __asm__("Fn_710019275C");

struct Obj192548 {
    u8 mPad0[0x3D4];
    u32 mUnk3D4;  // 0x3D4
    u8 mPad3D8[0x88C];
    u8 mUnkC64;  // 0xC64
};

u64 Init192548(Obj192548* self, u8* a1);

// 0x7100192548
u64 Init192548(Obj192548* self, u8* a1) {
    self->mUnkC64 = 0x0;
    self->mUnk3D4 = 0x0;
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    if (!(v1 == 0)) {
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 t1 = (u64)(v2 + (v3 << 2));  // cold
            u64 m0;  // cold
            if (v2 == t1) {  // cold
                m0 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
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
                if (v5 == 0x97E16E10u) {
                    u64 t5 = (u64)&((f32*)(v2))[v3];  // cold
                    if (l0 == t5) {  // cold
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
        EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v7, 0x97E16E10u);
        if (ent0) {
            u64 v8 = (u64)ent0;
            Fn_710019275C(v8, a1);
        }
    }
    return Fn_7100192660(self, a1);
}
