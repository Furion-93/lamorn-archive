// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08

struct Obj3DB6D0 {
    u32 mUnk00;  // 0x00
};

u64 Fn_71003DB6D0(Obj3DB6D0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71003DB6D0");

// 0x71003DB6D0
u64 Fn_71003DB6D0(Obj3DB6D0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    if (!((u8*)a1 == (u8*)a2)) {
        u64 l11 = a1;
        for (;;) {
            ReleaseRefAtWarm1((u8*)l11 + 0x18);
            ReleaseRefAtWarm1((u8*)l11 + 0x8);
            if ((u8*)((u64)l11 + 0x28) == (u8*)a2) {
                break;
            } else {
                u64 nl11 = (u64)((u64)l11 + 0x28);
                l11 = nl11;
                continue;
            }
        }
        u64 v8 = (u64)(s32)self->mUnk00;
        u64 t8 = (u64)((u64)a1 - (u64)((u64)self + 0x8));
        u64 t9 = (u64)((s64)t8 >> 3);
        u64 t10 = (u64)(t9 * 0xCCCCCCCCCCCCCCCDull);
        u64 t11 = (u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x28u);
        u64 m44;
        if ((u8*)t11 == (u8*)a2) {
            m44 = t10;
        } else {
            u64 v9 = (u64)Got_7101822E08;
            u64 l19 = a2;
            u64 l20 = t10;
            for (;;) {
                u64 t12 = (u64)((u64)((u64)self + 0x8) + l20 * 0x28ull);
                u64 v10 = At<u64>((void*)l19, 0x0);
                At<u64>((void*)t12, 0x0) = v10;
                u64 v11 = At<u64>((void*)l19, 0x8);
                At<u64>((void*)t12, 0x8) = v11;
                At<u64>((void*)l19, 0x0) = 0x0;
                At<u64>((void*)l19, 0x8) = v9;
                __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 t17 = (u64)((u64)((u64)self + 0x8) + l20 * 0x28ull);
                u64 v12 = At<u64>((void*)l19, 0x10);
                At<u64>((void*)t17, 0x10) = v12;
                u64 v13 = At<u64>((void*)l19, 0x18);
                At<u64>((void*)t17, 0x18) = v13;
                At<u64>((void*)l19, 0x10) = 0x0;
                At<u64>((void*)l19, 0x18) = v9;
                __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 t22 = (u64)((u64)((u64)self + 0x8) + l20 * 0x28ull);
                f32 v14 = At<f32>((void*)l19, 0x20);
                At<f32>((void*)t22, 0x20) = v14;
                ReleaseRefAtWarm1((u8*)l19 + 0x18);
                ReleaseRefAtWarm1((u8*)l19 + 0x8);
                u64 v23 = (u64)(s32)self->mUnk00;
                u64 t31 = (u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)v23 * (u64)(s64)(s32)0x28u);
                if ((u8*)((u64)l19 + 0x28) != (u8*)t31) {
                    u64 nl19 = (u64)((u64)l19 + 0x28);
                    u64 nl20 = (u64)((u64)l20 + 0x1);
                    l19 = nl19;
                    l20 = nl20;
                    continue;
                } else {
                    break;
                }
            }
            m44 = (u64)((u64)l20 + 0x1);
        }
        self->mUnk00 = (u32)m44;
    }
    return a1;
}
