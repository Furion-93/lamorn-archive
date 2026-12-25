// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71011DFC10(void*, u64, void*) __asm__("Fn_71011DFC10");
u64 Fn_71011E02FC(void*, void*) __asm__("Fn_71011E02FC");
u64 Fn_FindSortedU32_1DFA80(u64, u64, void*) __asm__("_Z20FindSortedU32_1DFA80PKjS0_S0_");

struct Obj11DFB30 {
    u8 mData[1];
};

u64 Fn_71011DFB30(Obj11DFB30* self, u8* a1) __asm__("Fn_71011DFB30");

// 0x71011DFB30
u64 Fn_71011DFB30(Obj11DFB30* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x30);
    u8* early2 = (u8*)self + 0x750;
    u64 r0 = Fn_71011E02FC((u8*)self + 0x748, (u8*)v0 + 0x8);
    if (r0 == 0) {
        return r0;
    } else {
        u64 v1 = At<u64>((void*)r0, 0x3C);
        u64 v2 = (u64)(s32)At<u32>((void*)r0, 0x34);
        u64 t0 = (u64)&((f32*)(v1))[v2];
        u64 r1 = Fn_FindSortedU32_1DFA80(v1, t0, (u8*)a1 + 0x18);
        u64 m4;
        if ((u8*)t0 == (u8*)r1) {
            m4 = (u64)(u32)v2;
        } else {
            u64 t1 = (u64)(r1 - v1);
            u64 t2 = (u64)((s64)t1 >> 2);
            u64 m2;
            if (t0 == (u64)(u64)((u8*)r1 + 0x4)) {
                m2 = t2;
            } else {
                u64 l0 = t2;
                u64 l1 = (u64)(u64)(u8*)r1 + 0x4;
                for (;;) {
                    u32 v3 = At<u32>((void*)l1, 0x0);
                    u64 t3 = (u64)&((f32*)(v1))[l0];
                    At<u32>((void*)t3, 0x0) = v3;
                    u64 v4 = At<u64>((void*)r0, 0x3C);
                    u64 v5 = (u64)(s32)At<u32>((void*)r0, 0x34);
                    u64 t4 = (u64)&((f32*)(v4))[v5];
                    if ((u8*)((u8*)l1 + 0x4) != (u8*)t4) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
                m2 = (u64)(u64)(u8*)l0 + 0x1;
            }
            At<u32>((void*)r0, 0x34) = (u32)m2;
            m4 = m2;
        }
        if ((u32)m4 == 0) {
            return Fn_71011DFC10((u8*)self + 0x748, r0, early2);
        } else {
            return r1;
        }
    }
}
