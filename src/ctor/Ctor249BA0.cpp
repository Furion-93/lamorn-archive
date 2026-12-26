// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

void DamageCurve(u64, void*) __asm__("Fn_710013FF44");
u64 Fn_7100249CF4(u64, void*) __asm__("Fn_7100249CF4");

struct Obj249BA0;

struct Arg2_249BA0 {
    u16 mUnk00;  // 0x00
    u8 mPad02[0x6];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mUnk14;  // 0x14
    u8 mPad15[0x3];
    u8 mUnk18;  // 0x18
};

void Fn_7100249BA0(Obj249BA0* self, u64 a1, Arg2_249BA0* a2) __asm__("Fn_7100249BA0");

// 0x7100249BA0
void Fn_7100249BA0(Obj249BA0* self, u64 a1, Arg2_249BA0* a2) {
    u32 t0 = (u32)a1 - 0x15u;
    if (!(!((u32)(t0 + 0x14u) < t0))) {
        u32 t1 = (u32)a1 - 1;
        u8* t2 = (u8*)((u64)((u64)self + (u64)(u32)t1 * (u64)(u32)0x1A8u));
        if (((u32)At<u8>(t2, 0x1A0)) != 0) {
            u64 t3 = (u64)self + (u64)(u32)t1 * (u64)(u32)0x1A8u;
            At<u16>(t3, 0x8) = (u16)((u32)a2->mUnk00);
            if (!((u64)((u64)t3 + 0x8) == (u64)a2)) {
                if (((u32)a2->mUnk14) != 0) {
                    u32 v3 = a2->mUnk10;  // cold
                    u8* t4 = (u8*)(t3 + 0x10ull);  // cold
                    At<u64>(t4, 0) = a2->mUnk08;  // cold
                    u32 v5 = At<u8>(t3, 0x1C);  // cold
                    At<u32>(t4, 0x8) = v3;  // cold
                    if (v5 == 0) {  // cold
                        At<u8>(t3, 0x1C) = 1;  // cold
                    }
                } else {
                    At<u8>(t3, 0x1C) = 0;
                }
            }
            u64 t5 = t3 + 0x28ull;
            u64 v7 = At<u64>(t3, 0x40);
            At<u8>(t3, 0x20) = (u8)((u32)a2->mUnk18);
            if (At<u64>(t3, 0x30) != v7) {
                if (v7 != 0) {  // warm 1
                    HeapFree((void*)v7);  // warm 1
                }
            } else {
                At<u64>(t3, 0x30) = t5;
            }
            DamageCurve(t5, (u8*)a2 + 0x20);
            Fn_7100249CF4(t3 + 0x58ull, (u8*)a2 + 0x50);
            Fn_7100249CF4(t3 + 0x68ull, (u8*)a2 + 0x60);
            u64 t13 = (u64)t1 >> 3;
            u32 t15 = 1 << (t1 & 31);
            u8* t16 = (u8*)((u64)((u64)self + (t13 & 0x1FFFFFFCull)));
            u32 t17 = At<u32>(t16, 0x2120) | t15;
            At<u32>(t16, 0x2120) = t17;
        }
    }
}
