// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100672480(void*, u64, void*) __asm__("Fn_7100672480");

struct Obj6723E8 {
    u8 mPad00[0x468];
    u32 mUnk468;  // 0x468
    u8 mPad46C[0x4];
    u64 mUnk470;  // 0x470
};

void Init6723E8(Obj6723E8* self, u64 a1, u8* a2);

// 0x71006723E8
void Init6723E8(Obj6723E8* self, u64 a1, u8* a2) {
    Fn_7100672480(self, a1, a2);
    u64 field468 = (s64)(s32)self->mUnk468;
    if ((u32)field468 != 0) {
        u64 inner = field468 + (field468 << 3);
        u32 second = At<u32>(a2, 8);
        u64 at = self->mUnk470 + 20;
        u32 valueC = At<u32>(a2, 0xC);
        u64 left = inner << 2;
        asm("" : "+r"(left));
        for (;;) {
            if (At<u32>(at, -0x14) == valueC) {
                if (second == 0) {
                    u32 constant = 1;
                    asm volatile("" : "+r"(constant));
                    asm volatile("" : : : "memory");
                    At<u32>(at, 0) = 0;
                    At<u8>(at, 0xC) = (u8)constant;
                    At<u8>(at, 0xD) = 1;
                    at = at + 4;
                    At<u32>(at, 0) = 0;
                    break;
                }
                if (second == 1) {  // count 200
                    At<u8>(at, 0xC) = (u8)second;
                    At<u32>(at, 0) = 0;
                    break;
                }
                if (second != 2) {
                    break;
                }
                At<u8>(at, 0xD) = 1;
                at = 4 + at;
                At<u32>(at, 0) = 0;
                break;
            }
            at = at + 36;
            asm volatile("" : "+r"(at));
            asm volatile("" : : : "memory");
            u64 copy = left;
            left = left - 36;
            if (copy == 36) {
                break;
            }
        }
    }
}
