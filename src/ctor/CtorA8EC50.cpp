// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71013BF994[] __asm__("g_71013BF994");
u64 Fn_710096CF20(u64) __asm__("Fn_710096CF20");
u64 Fn_7100A8ED54(void*, void*, u64) __asm__("Fn_7100A8ED54");
u64 Free(u64) __asm__("_Z4FreePv");

struct ObjA8EC50 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Fn_7100A8EC50(ObjA8EC50* self, u64 a1) __asm__("Fn_7100A8EC50");

// 0x7100A8EC50
[[gnu::cold]] void Fn_7100A8EC50(ObjA8EC50* self, u64 a1) {  // hot
    alignas(8) u8 loc8[0x8];  // count 1001
    u64 v0 = (u64)(s32)self->mUnk14;  // count 1001
    u64 m14;  // count 801
    if (v0 >= (u64)a1) {  // count 801
    } else {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));  // count 801
        u64 r0 = Fn_7100A8ED54(self, loc8, t0 << 4);  // count 801
        u64 v1 = self->mUnk18;  // count 801
        u64 v2 = (u64)(s32)self->mUnk10;  // count 801
        u64 m11;  // count 801
        if ((u32)v2 != 0) {  // count 801
            u8* t2 = (u8*)((u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x30u));  // count 210
            u64 l0 = v1;  // count 210
            u64 l1 = At<u64>(loc8, 0);  // count 210
            for (;;) {  // count 210
                asm volatile("" : : "r"(Vtable_71013BF994));  // count 168
                At<u64>(l1, 0) = At<u64>(l0, 0);  // count 168
                At<u64>(l1, 0x8) = At<u64>(l0, 0x8);  // count 168
                At<u64>(l1, 0x10) = At<u64>(l0, 0x10);  // count 168
                asm volatile("" ::: "memory");  // count 168
                At<void*>(l0, 0) = Vtable_71013BF994;  // count 168
                At<u64>(l0, 0x8) = 0;  // count 168
                asm volatile("" : : "r"(self));  // count 168
                At<u64>(l0, 0x10) = 0;  // count 168
                u64 v7 = At<u64>(l0, 0x18);  // count 168
                asm volatile("" : : "r"(self));  // count 168
                u64 v8 = At<u64>(l0, 0x20);  // count 168
                At<u64>(l1, 0x26) = At<u64>(l0, 0x26);  // count 168
                At<u64>(l1, 0x18) = v7;  // count 168
                At<u64>(l1, 0x20) = v8;  // count 168
                if ((u8*)((u8*)l0 + 0x30) != t2) {  // count 168
                    l0 = (u64)l0 + 0x30;
                    l1 = (u64)l1 + 0x30;
                    continue;
                }
                break;
            }
            u64 v10 = self->mUnk18;  // count 135
            u64 v11 = (u64)(s32)self->mUnk10;  // count 135
            if ((u32)v11 == 0) {  // count 135
                m11 = v10;
            } else {
                u64 l2 = v10;  // count 108
                u64 l3 = (v11 + (v11 << 1)) << 4;  // count 108
#pragma nounroll
                do {  // count 86
                    Fn_710096CF20(l2);  // count 86
                    l2 += 0x30;  // count 86
                    asm("" : "+r"(l2), "+r"(l3));  // count 86
                    l3 -= 0x30;  // count 86
                } while (l3 != 0);
                m11 = self->mUnk18;  // count 19
            }
        } else {
            m11 = v1;
        }
        u8* v13 = (u8*)self->mUnk08;  // count 641
        if (v13 != (u8*)m11) {  // count 263
            u64 r2 = Free(m11);  // count 263
        } else {
            At<void*>(self, 0x8) = self;  // count 513
        }
        At<u64>(self, 0x18) = At<u64>(loc8, 0);  // count 410
        At<u32>(self, 0x14) = (u64)a1;  // count 410
    }
    return;
}
