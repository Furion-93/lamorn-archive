// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100605790(u64, u64) __asm__("Fn_7100605790");
void Fn_7100605C00(void*, void*) __asm__("Fn_7100605C00");
void Fn_7100EEE3A0(void*, u64, void*) __asm__("Fn_7100EEE3A0");
u64 Fn_InsertionSortKeyedSboEEE2B0(void*, void*) __asm__("_Z27InsertionSortKeyedSboEEE2B0P14KeyedSboEEE2B0S0_");

struct Obj605790 {
    u8 mData[1];
};

u64 Fn_7100605790(Obj605790* self, u8* a1) __asm__("Fn_7100605790");

// 0x7100605790
u64 Fn_7100605790(Obj605790* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    if ((s64)t0 >= (s64)0x50ull) {
        u64 t1 = (u64)((s64)t0 >> 3);
        u64 t2 = (u64)(t1 * 0xCCCCCCCCCCCCCCCDull);
        if (t2 > 0x14ull) {
            u64 t3 = (u64)(t2 >> 1);
            u64 t4 = (u64)((u64)(u64)self + t3 * 0x28ull);
            At<void*>(frame, 0x8) = self;
            At<u64>(frame, 0x10) = (u64)(u64)a1;
            Fn_7100EEE3A0(self, t4, (u8*)a1 - 0x28);
            u32 v0 = At<u32>((void*)t4, 0x0);
            At<u32>(frame, 0x18) = v0;
            u64 v1 = At<u64>((void*)t4, 0x8);
            At<u64>(frame, 0x20) = v1;
            u64 v2 = At<u64>((void*)t4, 0x10);
            u64 v3 = At<u64>((void*)t4, 0x18);
            At<u64>(frame, 0x28) = v2;
            At<u64>(frame, 0x30) = v3;
            u64 v4 = At<u64>((void*)t4, 0x20);
            At<u64>(frame, 0x38) = v4;
            if (v4 != 0) {
                At<void*>(frame, 0x20) = (frame + 0x20);
            }
            u64 v5 = At<u64>(frame, 0x8);
            u64 v6 = At<u64>(frame, 0x10);
            void* m6;
            u64 l0 = v5;
            u64 l1 = (u64)(u64)(u8*)v6 - 0x50;
            u64 l2 = (u64)v0;
            for (;;) {
                u64 l3 = l0;
                u64 l4 = l0;
                for (;;) {
                    u32 v7 = At<u32>((void*)l3, 0x28);
                    if ((s32)v7 < (s32)(u32)l2) {
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x28;
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x28;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 l5 = l1;
                for (;;) {
                    u32 v8 = At<u32>((void*)l5, 0x0);
                    if ((s32)(u32)l2 < (s32)v8) {
                        l5 = (u64)(u64)(u8*)l5 - 0x28;
                        continue;
                    } else {
                        break;
                    }
                }
                if ((u64)(u64)((u8*)l3 + 0x28) >= (u64)(u64)((u8*)l5)) {
                    m6 = (u8*)l4 + 0x28;
                    break;
                } else {
                    Fn_7100605C00((u8*)l3 + 0x28, (u8*)l5);
                    u32 v9 = At<u32>(frame, 0x18);
                    u64 nl0 = (u64)(u64)(u8*)l3 + 0x28;
                    u64 nl1 = (u64)(u64)(u8*)l5 - 0x28;
                    u64 nl2 = (u64)v9;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                }
            }
            u64 v10 = At<u64>(frame, 0x8);
            Fn_7100605790(v10, (u64)(u64)m6);
            u64 v11 = At<u64>(frame, 0x10);
            u64 r3 = Fn_7100605790((u64)(u64)m6, v11);
            return r3;
        } else {
            return Fn_InsertionSortKeyedSboEEE2B0(self, a1);
        }
    } else {
        return (u64)(u64)self;
    }
}
