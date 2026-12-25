// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_AllocTagged(u64, u32, u32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_memcpy(void*, void*, u32) __asm__("memcpy");

struct ObjB767E0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void InitB767E0(ObjB767E0* self, u64 a1);

// 0x7100B767E0
void InitB767E0(ObjB767E0* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m8;
    if (v0 >= (u64)a1) {
        m8 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 * 0x4Cull);
        u64 r0 = Fn_AllocTagged(t0, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m4;
        if ((u32)v2 == 0) {
            m4 = v1;
        } else {
            u64 t1 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x4Cu);
            u64 l0 = v1;
            u64 l1 = (u64)(u64)(u8*)r0 + 0x38;
            u64 l2 = (u64)(u64)(u8*)v1 + 0x38;
            for (;;) {
                u64 r1 = Fn_memcpy((u8*)l1 - 0x38, (u8*)l2 - 0x38, 0x24);
                u32 v3 = (u32)At<u8>((void*)l2, -0x4);
                At<u8>((void*)l1, -0x4) = (u8)v3;
                u32 v4 = (u32)At<u8>((void*)l2, -0x4);
                if (v4 != 0) {
                    u64 v5 = At<u64>((void*)l2, -0x14);
                    u64 v6 = At<u64>((void*)l2, -0xC);
                    At<u64>((void*)l1, -0xC) = v6;
                    At<u64>((void*)l1, -0x14) = v5;
                }
                u32 v7 = (u32)At<u8>((void*)l2, 0x10);
                At<u8>((void*)l1, 0x10) = (u8)v7;
                u32 v8 = (u32)At<u8>((void*)l2, 0x10);
                if (v8 != 0) {
                    u64 v9 = At<u64>((void*)l2, 0x0);
                    u64 v10 = At<u64>((void*)l2, 0x8);
                    At<u64>((void*)l1, 0x0) = v9;
                    At<u64>((void*)l1, 0x8) = v10;
                }
                if ((u64)(u64)((u8*)l2 + 0x14) != t1) {
                    u64 nl0 = r1;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x4C;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4C;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v11 = self->mUnk08;
            m4 = v11;
        }
        u64 r2 = Fn_Free(m4);
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
        m8 = r2;
    }

}
