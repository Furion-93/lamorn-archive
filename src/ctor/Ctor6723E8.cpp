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
    u64 v0 = (u64)(s32)self->mUnk468;
    if ((u32)v0 != 0) {
        u8* v1 = (u8*)self->mUnk470;
        u64 t0 = (u64)(v0 + (v0 << 3));
        u32 v2 = At<u32>(a2, 0x8);
        u32 v3 = At<u32>(a2, 0xC);
        u64 l0 = t0 << 2;
        u64 l1 = (u64)v1 + 0x14;
        for (;;) {
            if (At<u32>((void*)l1, -0x14) == v3) {
                if (v2 != 0) {
                    if (v2 != 1) {
                        if (v2 == 2) {
                            At<u8>((void*)l1, 0xD) = 1;  // cold
                            At<u32>((void*)l1, 0x4) = 0;  // cold
                            break;  // cold
                        }
                        break;
                    }
                    At<u8>((void*)l1, 0xC) = (u8)v2;
                    At<u32>((void*)l1, 0) = 0;
                    break;
                }
                At<u32>((void*)l1, 0) = 0;
                At<u8>((void*)l1, 0xC) = 1;
                At<u8>((void*)l1, 0xD) = 1;
                At<u32>((void*)l1, 0x4) = 0;
                break;
            }
            u64 t2 = l0 - 0x24ull;
            if (l0 == 0x24ull) {
                break;
            }
            l0 = t2;
            l1 = (u64)(u8*)l1 + 0x24;
        }
    }
}
