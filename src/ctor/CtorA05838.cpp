// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");
void Fn_7100A05950(void*, void*, u64) __asm__("Fn_7100A05950");
void Fn_Free(u64) __asm__("_Z4FreePv");

struct ObjA05838 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Fn_7100A05838(ObjA05838* self, u64 a1) __asm__("Fn_7100A05838");

// 0x7100A05838
void Fn_7100A05838(ObjA05838* self, u64 a1) {
    alignas(8) u8 loc8[0x8];
    u64 v0 = (u64)(s32)self->mUnk14;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 << 5);
        Fn_7100A05950(self, (loc8 + 0x0), t0);
        u64 v1 = self->mUnk18;
        u64 v2 = (u64)(s32)self->mUnk10;
        u64 m5;
        if ((u32)v2 != 0) {
            u64 v3 = At<u64>(loc8, 0x0);
            u64 t1 = (u64)(v1 + (v2 << 5));
            u64 l0 = v1;
            u64 l1 = v3;
            for (;;) {
                u64 v4 = At<u64>((void*)l0, 0x0);
                At<u64>((void*)l1, 0x0) = v4;
                u64 v5 = At<u64>((void*)l0, 0x8);
                At<u64>((void*)l1, 0x8) = v5;
                u64 v6 = At<u64>((void*)l0, 0x10);
                At<u64>((void*)l1, 0x10) = v6;
                At<void*>((void*)l0, 0x0) = G_71013BF994;
                At<u64>((void*)l0, 0x8) = 0x0;
                At<u64>((void*)l0, 0x10) = 0x0;
                u64 v7 = At<u64>((void*)l0, 0x18);
                At<u64>((void*)l1, 0x18) = v7;
                if ((u8*)((u64)l0 + 0x20) != (u8*)t1) {
                    u64 nl0 = (u64)((u64)l0 + 0x20);
                    u64 nl1 = (u64)((u64)l1 + 0x20);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v8 = self->mUnk18;
            u64 v9 = (u64)(s32)self->mUnk10;
            u64 m4;
            if ((u32)v9 == 0) {
                m4 = v8;
            } else {
                u64 t2 = (u64)(v8 + (v9 << 5));
                u64 l2 = v8;
                for (;;) {
                    u64 v10 = At<u64>((void*)l2, 0x8);
                    if (v10 != 0) {
                        u32 m3;
                        u32 t3 = __atomic_fetch_sub((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m3 = (u32)(t3 != 0x1u);
                        if (!(m3 != 0)) {
                            u64 v11 = At<u64>((void*)l2, 0x8);
                            Fn_Free(v11);
                        }
                    }
                    if ((u8*)((u64)l2 + 0x20) == (u8*)t2) {
                        break;
                    } else {
                        l2 = (u64)((u64)l2 + 0x20);
                        continue;
                    }
                }
                u64 v12 = self->mUnk18;
                m4 = v12;
            }
            m5 = m4;
        } else {
            m5 = v1;
        }
        u64 v13 = At<u64>(self, 0x8);
        if ((u8*)v13 != (u8*)m5) {
            Fn_Free(m5);
        } else {
            At<void*>(self, 0x8) = self;
        }
        u64 v14 = At<u64>(loc8, 0x0);
        self->mUnk18 = v14;
        self->mUnk14 = (u32)a1;
    }
}
