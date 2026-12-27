// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71013BF994[] __asm__("g_71013BF994");
u64 Fn_71007FB1C0(void*, void*, u64) __asm__("Fn_71007FB1C0");
u64 Free(u64) __asm__("_Z4FreePv");
u64 RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj7FB088 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Fn_71007FB088(Obj7FB088* self, u64 a1) __asm__("Fn_71007FB088");

// 0x71007FB088
[[gnu::cold]] void Fn_71007FB088(Obj7FB088* self, u64 a1) {  // hot
    alignas(8) u8 loc18[0x8];  // count 1001
    u64 v0 = (u64)(s32)self->mUnk14;  // count 1001
    if (!(v0 >= (u64)a1)) {
        u64 t0 = ((u64)a1 << 8);  // count 801
        u64 t1 = (u64)(t0 - ((u64)a1 << 4));  // count 801
        Fn_71007FB1C0(self, (loc18 + 0), t1);  // count 801
        u8* v1 = (u8*)(self->mUnk18);  // count 801
        u64 v2 = (u64)(s32)self->mUnk10;  // count 801
        u8* m16;  // count 801
        if ((u32)v2 != 0) {  // count 801
            u8* v3 = (u8*)(At<u64>(loc18, 0));  // count 210
            u8* t2 = (u8*)(((u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0xF0u)));  // count 210
            u8* l0 = v1;  // count 210
            u8* l1 = v3;  // count 210
            for (; l0 != (u8*)(t2); l0 += 0xf0) {  // count 210
                asm volatile("" : : "r"(Vtable_71013BF994));  // count 168
                At<u64>((void*)l1, 0) = At<u64>((void*)l0, 0);  // count 168
                At<u64>((void*)l1, 0x8) = At<u64>((void*)l0, 0x8);  // count 168
                At<u64>((void*)l1, 0x10) = At<u64>((void*)l0, 0x10);  // count 168
                asm volatile("" ::: "memory");  // count 168
                At<void*>((void*)l0, 0) = Vtable_71013BF994;  // count 168
                At<u64>((void*)l0, 0x8) = 0;  // count 168
                asm volatile("" : : "r"(self));  // count 168
                At<u64>((void*)l0, 0x10) = 0;  // count 168
                u8* from = l0 + 0x18;  // count 168
                asm volatile("" : : "r"(from));  // count 168
                u8* to = l1 + 0x18;  // count 168
                RawMemcpy(to, from, 0xD7);  // count 168
                l1 = (u8*)((u64)(u8*)(l1 + 0xF0));  // count 135
            }
            u8* v7 = (u8*)(self->mUnk18);  // count 86
            u64 v8 = (u64)(s32)self->mUnk10;  // count 86
            if ((u32)v8 == 0) {  // count 86
                m16 = v7;
            } else {
                u8* t3 = (u8*)(((u64)(v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0xF0u)));  // count 1
                u8* l3 = v7;  // count 1
                for (; l3 != (u8*)(t3); l3 += 0xf0) {  // count 1
                    u8* v9 = At<u8*>((void*)l3, 0x8);  // count 1
                    if (v9 != 0) {  // count 1
                        if ((u32)(DROP_REF_COUNT(v9) != 0) != 0) {  // cold
                        } else {
                            Free(At<u64>((void*)l3, 0x8));  // cold
                        }
                    }
                }
                m16 = (u8*)(self->mUnk18);
            }
        } else {
            m16 = v1;  // count 263
        }
        u8* v12 = (u8*)self->mUnk08;  // count 263
        auto op0 = v12;  // count 263
        asm("" : "+r"(op0));  // count 263
        if (op0 != (u8*)m16) {  // count 263
            Free((u64)m16);  // count 263
        } else {
            At<void*>(self, 0x8) = self;  // count 513
        }
        u64 v13 = At<u64>(loc18, 0);  // count 410
        self->mUnk14 = (u32)a1;  // count 410
        self->mUnk18 = v13;  // count 410
    }
}
