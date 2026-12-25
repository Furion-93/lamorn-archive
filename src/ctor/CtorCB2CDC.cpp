// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_FindFilteredLink29F1D0(u64, void*) __asm__("_Z22FindFilteredLink29F1D0P11EntityWorldPKj");

struct ObjCB2CDC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 Fn_7100CB2CDC(ObjCB2CDC* self, u64 a1) __asm__("Fn_7100CB2CDC");

// 0x7100CB2CDC
u64 Fn_7100CB2CDC(ObjCB2CDC* self, u64 a1) {
    alignas(4) u8 loc1C[0x14];
    u64 v0 = self->mUnk20;
    At<u32>(loc1C, 0x0) = 0xFFFFFFFF;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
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
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xF29B7124u) {
                u64 t4 = (u64)(v1 + (v2 << 2));  // warm 300
                if (l0 == t4) {  // warm 300
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {  // warm 300
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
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
    u32 v6 = At<u32>((void*)m11, 0x0);
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v6, 0xF29B7124u);
    if (ent0) {
        u64 v7 = (u64)ent0;
        u32 v14 = At<u32>((void*)v7, 0x164);
        At<u32>(loc1C, 0x0) = v14;
    }
    u64 r2 = Fn_FindFilteredLink29F1D0(a1, (loc1C + 0x0));
    u64 m25;
    if (r2 == 0) {
        m25 = r2;
    } else {
        u32 v15 = (u32)At<u16>((void*)r2, 0x2D8);
        u32 t12 = (u32)((v15 >> 2) & 0x1);
        m25 = (u64)t12;
    }
    return m25;
}
