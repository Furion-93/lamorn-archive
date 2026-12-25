// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Pair2 Fn_7100745270(void*) __asm__("Fn_7100745270");

struct Obj743B34 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100743B34(Obj743B34* self, u64 a1, u8* a2) __asm__("Fn_7100743B34");

// 0x7100743B34
u64 Fn_7100743B34(Obj743B34* self, u64 a1, u8* a2) {
    u64 v0 = self->mUnk08;
    u64 t0 = (u64)((u64)a1 - v0);
    u64 t1 = (u64)((s64)t0 >> 4);
    u64 t2 = (u64)(t1 * 0xCCCCCCCCCCCCCCCDull);
    u32 v1 = self->mUnk00;
    u32 v2 = self->mUnk04;
    u64 t3 = (u64)(s32)v1;
    u32 t4 = (u32)((u32)t3 + 0x1u);
    if (t4 > v2) {
        Pair2 p0 = Fn_7100745270(self);  // cold
        u64 y0 = p0.y;  // cold
    }
    u64 t5 = (u64)(~t2);
    u64 t6 = (u64)(t5 + t3);
    if (!((s64)(u64)(t5 + t3) < 0)) {
        u64 v3 = (u64)Got_7101822E08;
        u64 l2 = t6;
        for (;;) {
            u64 v4 = self->mUnk08;
            u64 t7 = (u64)(l2 + t2);
            u64 t8 = (u64)(v4 + t7 * 0x50ull);
            u64 v5 = At<u64>((void*)t8, 0x0);
            u64 v6 = At<u64>((void*)t8, 0x8);
            At<u64>((void*)t8, 0x50) = v5;
            At<u64>((void*)t8, 0x58) = v6;
            u32 v7 = At<u32>((void*)t8, 0x10);
            At<u32>((void*)t8, 0x60) = v7;
            u64 v8 = At<u64>((void*)t8, 0x18);
            u64 v9 = At<u64>((void*)t8, 0x20);
            At<u64>((void*)t8, 0x18) = 0x0;
            At<u64>((void*)t8, 0x20) = v3;
            At<u64>((void*)t8, 0x68) = v8;
            At<u64>((void*)t8, 0x70) = v9;
            u64 t9 = (u64)(t7 + 0x1ull);
            __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 t14 = (u64)(v4 + t7 * 0x50ull);
            u64 t15 = (u64)(v4 + t9 * 0x50ull);
            u64 v10 = At<u64>((void*)t14, 0x28);
            u64 v11 = At<u64>((void*)t14, 0x30);
            At<u64>((void*)t15, 0x28) = v10;
            At<u64>((void*)t15, 0x30) = v11;
            u32 v12 = At<u32>((void*)t14, 0x38);
            At<u32>((void*)t15, 0x38) = v12;
            u64 v13 = At<u64>((void*)t14, 0x40);
            u64 v14 = At<u64>((void*)t14, 0x48);
            At<u64>((void*)t14, 0x40) = 0x0;
            At<u64>((void*)t14, 0x48) = v3;
            At<u64>((void*)t15, 0x40) = v13;
            At<u64>((void*)t15, 0x48) = v14;
            __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v15 = self->mUnk08;
            u64 t20 = (u64)(v15 + t7 * 0x50ull);
            u64 v16 = At<u64>((void*)t20, 0x48);
            u32 m10;
            u32 t22 = __atomic_sub_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m10 = t22;
            if ((s32)m10 <= (s32)0x0u) {
                u64 v17 = At<u64>((void*)t20, 0x48);  // cold
                u64 v18 = At<u64>((void*)v17, 0x0);  // cold
                u64 v19 = At<u64>((void*)v18, 0x8);  // cold
                Pair2 p1 = ((Pair2 (*)(u64))v19)(v17);  // cold
                u64 y1 = p1.y;  // cold
            }
            u64 t25 = (u64)(v15 + t7 * 0x50ull);
            u64 v20 = At<u64>((void*)t25, 0x20);
            u32 m14;
            u32 t27 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m14 = t27;
            if ((s32)m14 <= (s32)0x0u) {
                u64 v21 = At<u64>((void*)t25, 0x20);  // cold
                u64 v22 = At<u64>((void*)v21, 0x0);  // cold
                u64 v23 = At<u64>((void*)v22, 0x8);  // cold
                Pair2 p2 = ((Pair2 (*)(u64))v23)(v21);  // cold
                u64 y2 = p2.y;  // cold
            }
            if ((s64)l2 > (s64)0x0ull) {
                u64 nl2 = (u64)((u64)l2 - 0x1);
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v24 = self->mUnk08;
    u64 t30 = (u64)(v24 + t2 * 0x50ull);
    u64 v25 = At<u64>(a2, 0x0);
    u64 v26 = At<u64>(a2, 0x8);
    u32 v27 = At<u32>(a2, 0x10);
    At<u32>((void*)t30, 0x10) = v27;
    At<u64>((void*)t30, 0x0) = v25;
    At<u64>((void*)t30, 0x8) = v26;
    u64 v28 = At<u64>(a2, 0x18);
    At<u64>((void*)t30, 0x18) = v28;
    u64 v29 = At<u64>(a2, 0x20);
    u64 v30 = (u64)Got_7101822E08;
    At<u64>((void*)t30, 0x20) = v29;
    At<u64>(a2, 0x18) = 0x0;
    At<u64>(a2, 0x20) = v30;
    __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 v31 = At<u32>(a2, 0x38);
    u64 t35 = (u64)(v24 + t2 * 0x50ull);
    u64 v32 = At<u64>(a2, 0x28);
    u64 v33 = At<u64>(a2, 0x30);
    At<u32>((void*)t35, 0x38) = v31;
    At<u64>((void*)t35, 0x28) = v32;
    At<u64>((void*)t35, 0x30) = v33;
    u64 v34 = At<u64>(a2, 0x40);
    At<u64>((void*)t35, 0x40) = v34;
    u64 v35 = At<u64>(a2, 0x48);
    At<u64>((void*)t35, 0x48) = v35;
    At<u64>(a2, 0x40) = 0x0;
    At<u64>(a2, 0x48) = v30;
    __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 v36 = self->mUnk00;
    u32 t40 = (u32)(v36 + 0x1u);
    self->mUnk00 = t40;
    u64 v37 = self->mUnk08;
    u64 t41 = (u64)(v37 + t2 * 0x50ull);
    return t41;
}
