// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Result Fn_7100569364() __asm__("Fn_7100569364");
Result Fn_71006B9CA4(u64) __asm__("Fn_71006B9CA4");
Result Fn_7100762E1C(u64, u64, void*) __asm__("Fn_7100762E1C");
void Fn_CopyPairs521250(void*, u64, void*) __asm__("_Z15CopyPairs521250P14PairCopy521250jPK16PairSource521250");

struct Obj12CBCF0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

void Fn_71012CBCF0(Obj12CBCF0* self, u64 a1, u64 a2) __asm__("Fn_71012CBCF0");

// 0x71012CBCF0
void Fn_71012CBCF0(Obj12CBCF0* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0xE0];
    new ((frame + 0x8)) Result(Fn_7100569364());
    u32 v0 = At<u32>(frame, 0x8);
    u32 v1 = At<u32>(frame, 0xC);
    At<u32>(frame, 0x9C) = 0x8;
    At<u32>(frame, 0xA8) = v0;
    At<u32>(frame, 0xAC) = v1;
    At<u32>(frame, 0xB0) = v0;
    At<u32>(frame, 0xB4) = v1;
    At<u32>(frame, 0xB8) = v0;
    At<u32>(frame, 0xBC) = v1;
    At<u32>(frame, 0xC0) = v0;
    At<u32>(frame, 0xC4) = v1;
    At<u32>(frame, 0xC8) = v0;
    At<u32>(frame, 0xCC) = v1;
    At<u32>(frame, 0xD0) = v0;
    At<u32>(frame, 0xD4) = v1;
    At<u32>(frame, 0xD8) = v0;
    At<u32>(frame, 0xDC) = v1;
    new ((frame + 0x8)) Result(Fn_71006B9CA4(0x0));
    u64 v2 = At<u64>(frame, 0x8);
    At<u64>(frame, 0xA0) = v2;
    Fn_CopyPairs521250((frame + 0x54), 0x624683AD, (frame + 0x9C));
    new ((frame + 0x8)) Result(Fn_7100762E1C(a2, a1, (frame + 0x54)));
    u32 v3 = (u32)At<u8>(frame, 0x50);
    if (v3 == 0) {
        u64 v4 = (u64)(s32)At<u32>(frame, 0x9C);
        self->mUnk00 = 0x624683AD;
        self->mUnk04 = (u32)v4;
        if (!((u32)v4 == 0)) {
            u64 l0 = (u64)((u64)self + 0x8);
            u64 l1 = v4;
            u64 l2 = (u64)(u64)(frame + 0xA0);
            for (;;) {
                u32 v5 = At<u32>((void*)l2, 0x0);
                u32 v6 = At<u32>((void*)l2, 0x4);
                u64 t0 = (u64)(l1 - 0x1ull);
                At<u32>((void*)l0, 0x0) = v5;
                At<u32>((void*)l0, 0x4) = v6;
                if (l1 != 0x1ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x8);
                    u64 nl1 = t0;
                    u64 nl2 = (u64)((u64)l2 + 0x8);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
        }
    } else {
        u64 v7 = (u64)(s32)At<u32>(frame, 0xC);
        self->mUnk00 = 0x624683AD;
        self->mUnk04 = (u32)v7;
        if (!((u32)v7 == 0)) {
            u64 l3 = (u64)(u64)(frame + 0x10);
            u64 l4 = v7;
            u64 l5 = (u64)((u64)self + 0x8);
            for (;;) {
                u32 v8 = At<u32>((void*)l3, 0x0);
                u32 v9 = At<u32>((void*)l3, 0x4);
                u64 t1 = (u64)(l4 - 0x1ull);
                At<u32>((void*)l5, 0x0) = v8;
                At<u32>((void*)l5, 0x4) = v9;
                if (l4 != 0x1ull) {
                    u64 nl3 = (u64)((u64)l3 + 0x8);
                    u64 nl4 = t1;
                    u64 nl5 = (u64)((u64)l5 + 0x8);
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
}
