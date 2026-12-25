// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100672480(void*, u64, void*) __asm__("Fn_7100672480");

struct Obj6723E8 {
    u8 mPad0[0x468];
    u32 mUnk468;  // 0x468
    u8 mPad46C[0x4];
    u64 mUnk470;  // 0x470
};

void Init6723E8(Obj6723E8* self, u64 a1, u8* a2);

// 0x71006723E8
void Init6723E8(Obj6723E8* self, u64 a1, u8* a2) {
    Fn_7100672480(self, a1, a2);
    u64 v0 = (u64)(s32)self->mUnk468;
    if (!((u32)v0 == 0)) {
        u64 v1 = self->mUnk470;
        u64 t0 = (u64)(v0 + (v0 << 3));
        u64 t1 = (u64)(t0 << 2);
        u32 v2 = At<u32>(a2, 0x8);
        u32 v3 = At<u32>(a2, 0xC);
        u64 l0 = t1;
        u64 l1 = (u64)(u64)(u8*)v1 + 0x14;
        for (;;) {
            u32 v4 = At<u32>((void*)l1, -0x14);
            if (v4 == v3) {
                if (v2 != 0) {
                    if (v2 != 0x1u) {
                        if (v2 == 0x2u) {
                            At<u8>((void*)l1, 0xD) = 0x1;  // cold
                            At<u32>((void*)l1, 0x4) = 0x0;  // cold
                            break;  // cold
                        } else {
                            break;
                        }
                    } else {
                        At<u8>((void*)l1, 0xC) = (u8)v2;
                        At<u32>((void*)l1, 0x0) = 0x0;
                        break;
                    }
                } else {
                    At<u32>((void*)l1, 0x0) = 0x0;
                    At<u8>((void*)l1, 0xC) = 0x1;
                    At<u8>((void*)l1, 0xD) = 0x1;
                    At<u32>((void*)l1, 0x4) = 0x0;
                    break;
                }
            } else {
                u64 t2 = (u64)(l0 - 0x24ull);
                if (l0 != 0x24ull) {
                    u64 nl0 = t2;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x24;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
}
