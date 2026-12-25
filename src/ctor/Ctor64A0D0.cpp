// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");

struct Obj64A0D0 {
    u8 mData[1];
};

void Fn_710064A0D0(Obj64A0D0* self, u64 a1, u64 a2) __asm__("Fn_710064A0D0");

// 0x710064A0D0
void Fn_710064A0D0(Obj64A0D0* self, u64 a1, u64 a2) {
    if (!((u64)(u64)self == (u64)a1)) {
        u64 l0 = (u64)(u64)self;
        u64 l1 = a2;
        for (;;) {
            u32 v0 = At<u32>((void*)l0, 0x0);
            At<u32>((void*)l1, 0x0) = v0;
            u32 v1 = (u32)At<u8>((void*)l0, 0x4);
            At<u8>((void*)l1, 0x4) = (u8)v1;
            At<u32>((void*)l0, 0x0) = 0x0;
            At<u8>((void*)l0, 0x4) = 0x0;
            u64 v2 = (u64)(s32)At<u32>((void*)l0, 0x8);
            At<u32>((void*)l1, 0x8) = (u32)v2;
            if (!((s32)(u32)v2 < (s32)0x1u)) {
                u64 l2 = 0xC;
                u64 l3 = v2;
                for (;;) {
                    u64 t2 = (u64)(l3 - 0x1ull);
                    u64 v3 = At<u64>((u8*)l2 + (u64)l0, 0x0);
                    u64 v4 = At<u64>((u8*)l2 + (u64)l0, 0x8);
                    u32 v5 = At<u32>((u8*)l2 + (u64)l0, 0x10);
                    At<u32>((u8*)l2 + (u64)l1, 0x10) = v5;
                    At<u64>((u8*)l2 + (u64)l1, 0x0) = v3;
                    At<u64>((u8*)l2 + (u64)l1, 0x8) = v4;
                    if (l3 != 0x1ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x14);
                        u64 nl3 = t2;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u32 v6 = At<u32>((void*)l0, 0x20);
            At<u32>((void*)l0, 0x8) = 0x0;
            At<u32>((void*)l1, 0x20) = v6;
            u32 v7 = At<u32>((void*)l0, 0x24);
            At<u32>((void*)l1, 0x24) = v7;
            u64 v8 = At<u64>((void*)l0, 0x28);
            At<u64>((void*)l1, 0x28) = v8;
            At<u64>((void*)l0, 0x20) = 0x0;
            At<u64>((void*)l0, 0x28) = 0x0;
            u32 v9 = (u32)At<u8>((void*)l1, 0x4);
            u64 m6;
            if (v9 != 0) {
                u64 v10 = At<u64>((void*)l1, 0x28);  // cold
                m6 = v10;  // cold
            } else {
                m6 = (u64)((u64)l1 + 0xC);
            }
            At<u64>((void*)l1, 0x30) = m6;
            u64 v11 = At<u64>((void*)l0, 0x38);
            At<u64>((void*)l1, 0x38) = v11;
            u64 v12 = At<u64>((void*)l0, 0x40);
            At<u64>((void*)l1, 0x40) = v12;
            u64 v13 = At<u64>((void*)l0, 0x48);
            At<u64>((void*)l1, 0x48) = v13;
            At<void*>((void*)l0, 0x38) = G_71013BF994;
            At<u64>((void*)l0, 0x40) = 0x0;
            At<u64>((void*)l0, 0x48) = 0x0;
            if ((u64)((u64)l0 + 0x50) != (u64)a1) {
                u64 nl0 = (u64)((u64)l0 + 0x50);
                u64 nl1 = (u64)((u64)l1 + 0x50);
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
}
