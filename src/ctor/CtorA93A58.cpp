// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_7100900B30(u64) __asm__("Fn_7100900B30");
u64 Fn_7100A93B64(void*, void*, u64) __asm__("Fn_7100A93B64");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct ObjA93A58 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Fn_7100A93A58(ObjA93A58* self, u64 a1) __asm__("Fn_7100A93A58");

// 0x7100A93A58
void Fn_7100A93A58(ObjA93A58* self, u64 a1) {
    alignas(8) u8 loc8[0x8];
    u64 v0 = (u64)(s32)self->mUnk14;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 2));
        u64 t1 = (u64)(t0 << 3);
        Fn_7100A93B64(self, (loc8 + 0x0), t1);
        u64 v1 = self->mUnk18;
        u64 v2 = (u64)(s32)self->mUnk10;
        u64 m24;
        if ((u32)v2 != 0) {
            u64 t2 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x28u);
            u64 v3 = At<u64>(loc8, 0x0);
            u64 v4 = (u64)Got_7101822E08;
            u64 l0 = v1;
            u64 l1 = v3;
            for (;;) {
                u64 v5 = At<u64>((void*)l0, 0x0);
                u64 v6 = At<u64>((void*)l0, 0x8);
                u32 v7 = At<u32>((void*)l0, 0x10);
                At<u32>((void*)l1, 0x10) = v7;
                At<u64>((void*)l1, 0x8) = v6;
                At<u64>((void*)l1, 0x0) = v5;
                u64 v8 = At<u64>((void*)l0, 0x18);
                At<u64>((void*)l1, 0x18) = v8;
                u64 v9 = At<u64>((void*)l0, 0x20);
                At<u64>((void*)l1, 0x20) = v9;
                At<u64>((void*)l0, 0x20) = v4;
                At<u64>((void*)l0, 0x18) = 0x0;
                __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                if ((u64)((u64)l0 + 0x28) != t2) {
                    u64 nl0 = (u64)((u64)l0 + 0x28);
                    u64 nl1 = (u64)((u64)l1 + 0x28);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v10 = self->mUnk18;
            u64 v11 = (u64)(s32)self->mUnk10;
            u64 m17;
            if ((u32)v11 == 0) {
                m17 = v10;
            } else {
                u64 t7 = (u64)(v11 + (v11 << 2));
                u64 t8 = (u64)(t7 << 3);
                u8* l2 = (u8*)(v10);
                u8* e3 = (u8*)((u64)(l2 + (t8)));
                for (;;) {
                    u8* nl2 = l2 + 0x28;
                    Fn_7100900B30((u64)l2);
                    if (nl2 != e3) {
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v12 = self->mUnk18;
                m17 = v12;
            }
            m24 = m17;
        } else {
            m24 = v1;
        }
        u64 v13 = At<u64>(self, 0x8);
        if (v13 != m24) {
            Fn_Free(m24);
        } else {
            At<void*>(self, 0x8) = self;
        }
        u64 v14 = At<u64>(loc8, 0x0);
        self->mUnk18 = v14;
        self->mUnk14 = (u32)a1;
    }
}
