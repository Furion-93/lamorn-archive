// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Fn_710072124C(void*, u64, u32, u32, u32, u64) __asm__("Fn_710072124C");

struct Obj7211B8 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
};

void Init7211B8(Obj7211B8* self, u64 a1, u8* a2, u64 a3, u8* a4, u32 a5,
                f32 f0) __asm__("_Z10Init7211B8P9Obj7211B8mPhmS1_mf");

// 0x71007211B8
void Init7211B8(Obj7211B8* self, u64 a1, u8* a2, u64 a3, u8* a4, u32 a5, f32 f0) {
    alignas(4) u8 loc1C[0x4];
    alignas(8) u8 loc18[0x4];
    u32 field1C = self->mUnk1C;
    u32 bits = field1C & 248;
    if (bits == 216) {
        At<u64>(loc18, 0) = 0;
        u64 first = (s64)(s32)At<u32>(a4, 0);
        u64 item = (u64)(a4 + 4);
        asm volatile("" : "+r"(item));
        if ((u32)first != 0) {
            u64 left = first << 1;
            for (;;) {
                u32 first2 = At<u32>(a2, 0);
                asm volatile("" : "+r"(first2));
                u8* inner = loc18;
                asm volatile("" : "+r"(inner));
                asm volatile("" : : : "memory");
                u32 first3 = At<u16>(item, 0);
                item = 2 + item;
                u8* inner2 = loc1C;
                u32 copy = a5;
                u64 copy2 = a1;
                u64 copy3 = a3;
                u8* copy4 = (u8*)self;
                ((f32 (*)(void*, u64, u32, u32, u32, u64, void*, void*))Fn_710072124C)(
                    copy4, copy2, first3, copy, first2, copy3, inner, inner2);
                u64 copy5 = left;
                left = left - 2;
                asm("" : "+r"(left));
                if (copy5 == 2) {
                    break;
                }
            }
        }
    }
}
