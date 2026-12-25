// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj85B6C8 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x1C4];
    u32 mUnk1C8;  // 0x1C8
};

void* Fn_710085B6C8(Obj85B6C8* self, u32 a1, u8* a2, u64 a3) __asm__("Fn_710085B6C8");

// 0x710085B6C8
void* Fn_710085B6C8(Obj85B6C8* self, u32 a1, u8* a2, u64 a3) {
    u64 v0 = At<u64>(a2, 0x8);
    void* m18;
    if (v0 == 0) {
        m18 = self;
    } else {
        u64 v1 = At<u64>(a2, 0x0);
        u64 t0 = (u64)(v1 + v0 * 0xCull);
        u32 v2 = At<u32>((void*)v1, 0x0);
        u32 m15;
        u64 l0 = v1;
        u64 l1 = (u64)v2;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            u64 v4 = (u64)(s32)self->mUnk00;
            u32 t1 = (u32)(((s32)v3 < (s32)(u32)l1) ? v3 : (u32)l1);
            if ((u32)v4 == 0) {
                u64 t2 = (u64)((u64)(u64)((u8*)self + 0x4) + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x1Cu);
                u32 v5 = (u32)At<u8>((void*)l0, 0x4);
                u32 v6 = At<u32>((void*)l0, 0x8);
                u64 t3 = (u64)((u64)(u64)((u8*)self + 0x4) + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x1Cu);
                At<u32>((void*)t3, 0x18) = 0x0;
                At<u32>((void*)t3, 0x4) = v3;
                At<u32>((void*)t2, 0x0) = (u32)a1;
                At<u64>((void*)t3, 0x10) = 0xFFFFFFFF;
                u32 v7 = self->mUnk00;
                At<u8>((void*)t3, 0x8) = (u8)v5;
                u32 t4 = (u32)(v7 + 0x1u);
                At<u32>((void*)t3, 0xC) = v6;
                self->mUnk00 = t4;
            } else {
                u64 t5 = (u64)(v4 << 5);
                u64 t6 = (u64)(t5 - (v4 << 2));
                u64 l2 = (u64)(u64)(u8*)self + 0xC;
                u64 l3 = t6;
                for (;;) {
                    u32 v8 = At<u32>((void*)l2, -0x4);
                    if (v8 == v3) {
                        u32 v9 = (u32)At<u8>((void*)l0, 0x4);
                        u32 v10 = (u32)At<u8>((void*)l2, 0x0);
                        u32 t7 = (u32)(v10 | v9);
                        At<u8>((void*)l2, 0x0) = (u8)t7;
                        break;
                    } else {
                        u64 t8 = (u64)(l3 - 0x1Cull);
                        if (l3 != 0x1Cull) {
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x1C;
                            u64 nl3 = t8;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            u64 t9 = (u64)((u64)(u64)((u8*)self + 0x4) + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x1Cu);
                            u32 v11 = (u32)At<u8>((void*)l0, 0x4);
                            u32 v12 = At<u32>((void*)l0, 0x8);
                            u64 t10 = (u64)((u64)(u64)((u8*)self + 0x4) + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x1Cu);
                            At<u32>((void*)t10, 0x18) = 0x0;
                            At<u32>((void*)t10, 0x4) = v3;
                            At<u32>((void*)t9, 0x0) = (u32)a1;
                            At<u64>((void*)t10, 0x10) = 0xFFFFFFFF;
                            u32 v13 = self->mUnk00;
                            At<u8>((void*)t10, 0x8) = (u8)v11;
                            u32 t11 = (u32)(v13 + 0x1u);
                            At<u32>((void*)t10, 0xC) = v12;
                            self->mUnk00 = t11;
                            break;
                        }
                    }
                }
            }
            if ((u8*)((u8*)l0 + 0xC) != (u8*)t0) {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0xC;
                u64 nl1 = (u64)t1;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m15 = t1;
                break;
            }
        }
        if (!((u64)a3 == 0)) {
            u64 v14 = (u64)(s32)self->mUnk1C8;
            u64 t12 = (u64)((u64)(u64)((u8*)self + 0x1C8) + (v14 << 4));
            At<u32>((void*)t12, 0x10) = m15;
            At<u64>((void*)t12, 0x8) = a3;
            u32 v15 = self->mUnk1C8;
            u32 t13 = (u32)(v15 + 0x1u);
            self->mUnk1C8 = t13;
        }
        m18 = self;
    }
    return m18;
}
