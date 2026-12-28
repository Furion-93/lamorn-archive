// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710092A7E8(u64) __asm__("Fn_710092A7E8");
u64 Fn_710092A9E4(void*, void*, u64) __asm__("Fn_710092A9E4");
u64 Free(u64) __asm__("_Z4FreePv");

struct Obj92A8DC {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Fn_710092A8DC(Obj92A8DC* self, u64 a1) __asm__("Fn_710092A8DC");

extern u8 G_71013BF994[] __asm__("g_71013BF994");
struct Rec14 {
    u32 w[5];
};

// 0x710092A8DC
[[gnu::cold]] void Fn_710092A8DC(Obj92A8DC* self, u64 a1) {  // hot
    alignas(8) u8 loc8[8];  // count 1001
    u64 v0 = (u64)(s32)self->mUnk14;  // count 1001
    if (!(v0 >= (u64)a1)) {  // count 1001
        Fn_710092A9E4(self, loc8, (u64)a1 << 6);  // cold
        u64 v1 = self->mUnk18;  // cold
        u64 v2 = (u64)(s32)self->mUnk10;  // cold
        u64 m25;  // cold
        if ((u32)v2 != 0) {  // cold
            u8* src = (u8*)v1;  // cold
            u8* end = src + (s64)(s32)v2 * 0x40;  // cold
            u8* dst = At<u8*>(loc8, 0);  // cold
#pragma clang loop unroll(disable)
            do {  // count 210
                *(Rec14*)dst = *(Rec14*)src;  // count 210
                At<u64>(dst, 0x18) = At<u64>(src, 0x18);  // count 210
                At<u64>(dst, 0x20) = At<u64>(src, 0x20);  // count 210
                At<u64>(dst, 0x28) = At<u64>(src, 0x28);  // count 210
                At<const void*>(src, 0x18) = G_71013BF994;  // count 210
                At<u64>(src, 0x20) = 0;  // count 210
                At<u64>(src, 0x28) = 0;  // count 210
                __builtin_memcpy(dst + 0x30, src + 0x30, 0xE);  // count 210
                src += 0x40;  // count 210
                dst += 0x40;  // count 210
            } while (src != end);  // count 210
            u64 v11 = self->mUnk18;  // count 86
            u64 v12 = (u64)(s32)self->mUnk10;  // count 86
            u64 m18;  // count 86
            if ((u32)v12 == 0) {  // count 86
                m18 = v11;
            } else {
                u8* l2 = (u8*)(v11);  // count 69
                u8* e3 = (u8*)((u64)(l2 + (v12 << 6)));  // count 69
                do {  // count 69
                    u8* nl2 = l2 + 0x40;  // count 55
                    Fn_710092A7E8((u64)l2);  // count 55
                    l2 = nl2;  // count 55
                } while (l2 != e3);  // count 55
                m18 = self->mUnk18;  // count 44
            }
            m25 = m18;
        } else {
            m25 = v1;
        }
        if (self->mUnk08 != m25) {  // count 641
            Free(m25);  // count 263
        } else {
            At<void*>(self, 0x8) = self;  // count 513
        }
        self->mUnk18 = At<u64>(loc8, 0);  // count 410
        self->mUnk14 = (u32)a1;  // count 410
    }
}
