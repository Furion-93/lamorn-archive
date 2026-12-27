// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71013BF994[] __asm__("g_71013BF994");
u64 Fn_7100AB0454(u64) __asm__("Fn_7100AB0454");
u64 Fn_7100B48E94(void*, void*, u64) __asm__("Fn_7100B48E94");
u64 Free(u64) __asm__("_Z4FreePv");

struct ObjB48D90 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u64 Fn_7100B48D90(ObjB48D90* self, u64 a1) __asm__("Fn_7100B48D90");

// 0x7100B48D90
[[gnu::cold]] u64 Fn_7100B48D90(ObjB48D90* self, u64 a1) {  // hot
    alignas(8) u8 loc8[8];  // count 1001
    u64 v0 = (u64)(s32)self->mUnk14;  // count 1001
    u64 m13;  // count 801
    if (v0 >= (u64)a1) {  // count 801
    } else {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 2));  // count 801
        Fn_7100B48E94(self, loc8, t0 << 3);  // count 801
        u64 v1 = self->mUnk18;  // count 801
        u64 v2 = (u64)(s32)self->mUnk10;  // count 801
        u64 m10;  // count 801
        if ((u32)v2 != 0) {  // count 801
            u8* t2 = (u8*)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x28u);  // count 210
            u64 l0 = v1;  // count 210
            u64 l1 = At<u64>(loc8, 0);  // count 210
            for (; l0 != (u64)(t2); l0 += 0x28) {  // count 210
                asm volatile("" : : "r"(Vtable_71013BF994));  // count 168
                At<u64>(l1, 0) = At<u64>(l0, 0);  // count 168
                At<u64>(l1, 0x8) = At<u64>(l0, 0x8);  // count 168
                At<u64>(l1, 0x10) = At<u64>(l0, 0x10);  // count 168
                asm volatile("" ::: "memory");  // count 168
                At<void*>(l0, 0) = Vtable_71013BF994;  // count 168
                At<u64>(l0, 0x8) = 0;  // count 168
                asm volatile("" : : "r"(self));  // count 168
                At<u64>(l0, 0x10) = 0;  // count 168
                asm volatile("" : : "r"(self));  // count 168
                u64 v7 = At<u64>(l0, 0x18);  // count 168
                At<u8>(l1, 0x20) = (u8)At<u8>(l0, 0x20);  // count 168
                At<u64>(l1, 0x18) = v7;  // count 168
                l1 = (u64)l1 + 0x28;
            }
            u64 v9 = self->mUnk18;  // count 135
            u64 v10 = (u64)(s32)self->mUnk10;  // count 135
            if ((u32)v10 == 0) {  // count 135
                m10 = v9;
            } else {
                u64 l2 = v9;  // count 108
                u64 end0 = (u64)((u64)(v9) + ((v10 + (v10 << 2)) << 3));  // count 108
                for (; l2 != end0; l2 += 0x28) {
                    Fn_7100AB0454(l2);  // count 86
                }
                m10 = self->mUnk18;
            }
        } else {
            m10 = v1;
        }
        u8* v12 = (u8*)self->mUnk08;  // count 641
        if (v12 != (u8*)m10) {  // count 263
            Free(m10);  // count 263
        } else {
            At<void*>(self, 0x8) = self;
        }
        At<u64>(self, 0x18) = At<u64>(loc8, 0);  // count 410
        At<u32>(self, 0x14) = a1;  // count 410
    }
    return m13;
}
