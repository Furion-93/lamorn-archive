// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100F1FC64[] __asm__("g_7100F1FC64");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017D1718[] __asm__("g_71017D1718");
void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjBD89A8 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
};

u64 InitBD89A8(ObjBD89A8* self, u64 a1);

// 0x7100BD89A8
u64 InitBD89A8(ObjBD89A8* self, u64 a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x90);
    Fn_71001C2404((u8*)v1 + 0x4C0, (u8*)self + 0x40);
    u64 v2 = At<u64>((void*)v0, 0xF0);
    u64 v3 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m9;
    if ((u32)v3 == 0) {
        u64 t0 = (u64)(v2 + (v3 << 2));
        u64 m0;
        if (v2 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v2 - v2);
            u64 t2 = (u64)(v4 + t1);
            m0 = t2;
        }
        m9 = m0;
    } else {
        u64 t3 = (u64)(v3 << 2);
        u64 m3;
        u64 l0 = v2;
        u64 l1 = t3;
        for (;;) {
            u32 v5 = At<u32>((void*)l0, 0x0);
            if (v5 == 0x21C57D2Bu) {
                u64 t4 = (u64)&((f32*)(v2))[v3];
                if (l0 == t4) {
                    m3 = (u64)(u64)G_71013CE3C0;  // warm 1
                    break;
                } else {
                    u64 v6 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v2);
                    u64 t6 = (u64)(v6 + t5);
                    m3 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m9 = m3;
    }
    u32 v7 = At<u32>((void*)m9, 0x0);
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v7, 0x21C57D2Bu);
    if (ent0) {
        u64 v8 = (u64)ent0;
        u64 r2 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
        At<void*>((void*)r2, 0x0) = G_71017D1718;
        At<u64>((void*)r2, 0x8) = 0x0;
        At<u64>((void*)r2, 0x10) = 0x0;
        At<void*>((void*)r2, 0x18) = self;
        At<void*>((void*)r2, 0x20) = G_7100F1FC64;
        At<u64>((void*)r2, 0x28) = 0x0;
        At<u64>((void*)r2, 0x30) = 0x0;
        At<void*>((void*)r2, 0x38) = (u8*)v8 + 0x1D0;
        u64 v13 = At<u64>((void*)v8, 0x1D8);
        At<u64>((void*)r2, 0x8) = v13;
        At<u64>((void*)r2, 0x10) = 0x0;
        if (v13 != 0) {
            At<u64>((void*)v13, 0x10) = r2;  // warm 2
        }
        u64 v14 = At<u64>((void*)v8, 0x1E0);
        At<void*>((void*)v8, 0x1E0) = (u8*)v14 + 0x1;
        u64 v15 = At<u64>((void*)v8, 0x1D0);
        if (!(v15 != 0)) {
            At<u64>((void*)v8, 0x1D0) = r2;  // cold
        }
        u64 v16 = At<u64>((void*)v8, 0x1D8);
        if (!((u8*)v13 != (u8*)v16)) {
            At<u64>((void*)v8, 0x1D8) = r2;
        }
        u64 v17 = self->mUnk80;
        if (v17 != r2) {
            self->mUnk80 = r2;  // warm 3
            if (!(v17 == 0)) {  // warm 3
                u64 v18 = At<u64>((void*)v17, 0x0);  // warm 3
                u64 v19 = At<u64>((void*)v18, 0x8);  // warm 3
                ((void (*)(u64))v19)(v17);  // warm 3
            }
        }
    }
    u64 v20 = self->mUnk48;
    if (v20 == 0) {
        return v20;  // warm 4
    } else {
        u32 v21 = (u32)self->mUnk1C;
        u32 t12 = (u32)(v21 & 0xF8u);
        u64 v22 = At<u64>((void*)v20, 0x0);
        u32 t13 = (u32)((t12 == 0xD8u) ? 1 : 0);
        u64 v23 = At<u64>((void*)v22, 0x10);
        return ((u64 (*)(u64, void*, u64, u64))v23)(v20, (u8*)self + 0x40, (u64)t13, v23);
    }
}
