// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710013FF44(u64, void*) __asm__("Fn_710013FF44");
u64 Fn_7100249CF4(u64, void*) __asm__("Fn_7100249CF4");

struct Obj249BA0 {
    u8 mData[1];
};

void Fn_7100249BA0(Obj249BA0* self, u64 a1, u8* a2) __asm__("Fn_7100249BA0");

// 0x7100249BA0
void Fn_7100249BA0(Obj249BA0* self, u64 a1, u8* a2) {
    u32 t0 = (u32)((u32)a1 - 0x15u);
    if (!(!((u32)(t0 + 0x14u) < t0))) {
        u32 t1 = (u32)((u32)a1 - 0x1u);
        u64 t2 = (u64)((u64)(u64)self + (u64)(u64)(u32)t1 * (u64)(u64)(u32)0x1A8u);
        u32 v0 = (u32)At<u8>((void*)t2, 0x1A0);
        if (!(v0 == 0)) {
            u64 t3 = (u64)((u64)(u64)self + (u64)(u64)(u32)t1 * (u64)(u64)(u32)0x1A8u);
            u32 v1 = (u32)At<u16>(a2, 0x0);
            At<u16>((void*)t3, 0x8) = (u16)v1;
            if (!((u64)((u64)t3 + 0x8) == (u64)(u64)a2)) {
                u32 v2 = (u32)At<u8>(a2, 0x14);
                if (v2 != 0) {
                    u32 v3 = At<u32>(a2, 0x10);  // cold
                    u64 t4 = (u64)(t3 + 0x10ull);  // cold
                    u64 v4 = At<u64>(a2, 0x8);  // cold
                    At<u64>((void*)t4, 0x0) = v4;  // cold
                    u32 v5 = (u32)At<u8>((void*)t3, 0x1C);  // cold
                    At<u32>((void*)t4, 0x8) = v3;  // cold
                    if (!(v5 != 0)) {  // cold
                        At<u8>((void*)t3, 0x1C) = 0x1;  // cold
                    }
                } else {
                    At<u8>((void*)t3, 0x1C) = 0x0;
                }
            }
            u32 v6 = (u32)At<u8>(a2, 0x18);
            u64 t5 = (u64)(t3 + 0x28ull);
            u64 v7 = At<u64>((void*)t3, 0x40);
            At<u8>((void*)t3, 0x20) = (u8)v6;
            u64 v8 = At<u64>((void*)t3, 0x30);
            if (v8 != v7) {
                if (!(v7 == 0)) {  // warm 1
                    HeapFree((void*)v7);  // warm 1
                }
            } else {
                At<u64>((void*)t3, 0x30) = t5;
            }
            Fn_710013FF44(t5, (u8*)a2 + 0x20);
            u64 t11 = (u64)(t3 + 0x58ull);
            Fn_7100249CF4(t11, (u8*)a2 + 0x50);
            u64 t12 = (u64)(t3 + 0x68ull);
            Fn_7100249CF4(t12, (u8*)a2 + 0x60);
            u64 t13 = (u64)((u64)t1 >> 3);
            u64 t14 = (u64)(t13 & 0x1FFFFFFCull);
            u32 t15 = (u32)(0x1u << (t1 & 31));
            u64 t16 = (u64)((u64)(u64)self + t14);
            u32 v15 = At<u32>((void*)t16, 0x2120);
            u32 t17 = (u32)(v15 | t15);
            At<u32>((void*)t16, 0x2120) = t17;
        }
    }
}
