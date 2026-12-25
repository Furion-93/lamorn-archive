// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj445DCC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100445DCC(Obj445DCC* self, u8* a1) __asm__("Fn_7100445DCC");

// 0x7100445DCC
u64 Fn_7100445DCC(Obj445DCC* self, u8* a1) {
    u32 v0 = At<u32>(a1, 0x0);
    self->mUnk00 = v0;
    u64 v1 = (u64)(s32)At<u32>(a1, 0x4);
    self->mUnk08 = 0x0;
    self->mUnk04 = (u32)v1;
    u32 v2 = At<u32>(a1, 0x0);
    u32 v3 = At<u32>(a1, 0x4);
    u32 t0 = (u32)(v2 | v3);
    u64 m31;
    if (t0 == 0) {
        m31 = (u64)(u64)self;
    } else {
        u64 m4;
        u32 m6;
        if ((u32)v1 == 0) {
            m4 = 0x0;
            m6 = v0;
        } else {
            u64 t1 = (u64)(v1 + (v1 << 1));
            u64 t2 = (u64)(t1 << 5);
            u64 r0 = Fn_AllocTagged(t2, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            u32 v4 = self->mUnk00;
            m4 = r0;
            m6 = v4;
        }
        self->mUnk08 = m4;
        u64 m22;
        if (m6 == 0) {
            m22 = m4;
        } else {
            u64 t3 = (u64)(s32)m6;
            u64 v5 = At<u64>(a1, 0x8);
            u64 m13;
            u64 l0 = m4;
            u64 l1 = (u64)(u64)(u8*)m4 + 0x40;
            u64 l2 = t3;
            u64 l3 = (u64)(u64)(u8*)v5 + 0x40;
            for (;;) {
                u32 v6 = At<u32>((void*)l3, -0x40);
                At<u32>((void*)l1, -0x40) = v6;
                u64 r1 = Fn_memcpy((u8*)l1 - 0x3C, (u8*)l3 - 0x3C, 0x3C);
                u32 t4 = (u32)(v6 - 0x1u);
                if (!(t4 > 0x4u)) {
                    switch (t4) {
                    case 1:
                        break;
                    case 3:
                        {
                            u64 v7 = At<u64>((void*)l3, 0x10);
                            u64 v8 = At<u64>((void*)l3, 0x18);
                            u64 v9 = At<u64>((void*)l3, 0x0);
                            u64 v10 = At<u64>((void*)l3, 0x8);
                            At<u64>((void*)l1, 0x18) = v8;
                            At<u64>((void*)l1, 0x10) = v7;
                            At<u64>((void*)l1, 0x0) = v9;
                            At<u64>((void*)l1, 0x8) = v10;
                        }
                        break;
                    case 2:
                        {
                            u64 v11 = At<u64>((void*)l3, 0x0);
                            u64 v12 = At<u64>((void*)l3, 0x8);
                            At<u64>((void*)l1, 0x0) = v11;
                            At<u64>((void*)l1, 0x8) = v12;
                        }
                        break;
                    case 0:
                        {
                            u64 v13 = At<u64>((void*)l3, 0x0);
                            u64 v14 = At<u64>((void*)l3, 0x8);
                            u64 v15 = At<u64>((void*)l3, 0x10);
                            At<u64>((void*)l1, 0x10) = v15;
                            At<u64>((void*)l1, 0x0) = v13;
                            At<u64>((void*)l1, 0x8) = v14;
                        }
                        break;
                    case 4:
                        {
                            u32 v16 = At<u32>((void*)l3, 0x18);
                            u64 v17 = At<u64>((void*)l3, 0x0);
                            u64 v18 = At<u64>((void*)l3, 0x8);
                            u64 v19 = At<u64>((void*)l3, 0x10);
                            At<u32>((void*)l1, 0x18) = v16;
                            At<u64>((void*)l1, 0x10) = v19;
                            At<u64>((void*)l1, 0x0) = v17;
                            At<u64>((void*)l1, 0x8) = v18;
                        }
                        break;
                    }
                }
                u64 t5 = (u64)(l2 - 0x1ull);
                if (l2 != 0x1ull) {
                    u64 nl0 = r1;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x60;
                    u64 nl2 = t5;
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x60;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m13 = r1;
                    break;
                }
            }
            m22 = m13;
        }
        m31 = m22;
    }
    return m31;
}
