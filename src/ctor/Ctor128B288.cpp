// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71000F43E0(u64, u64, void*) __asm__("Fn_71000F43E0");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj128B288 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x18];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x2C];
    u64 mUnk70;  // 0x70
};

u32 Fn_710128B288(Obj128B288* self, u64 a1) __asm__("Fn_710128B288");

// 0x710128B288
u32 Fn_710128B288(Obj128B288* self, u64 a1) {
    alignas(8) u8 loc8[0x48];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    Fn_memcpy((loc8 + 0x0), v1, 0x30);
    u32 v2 = At<u32>((void*)v1, 0x38);
    u64 v3 = At<u64>((void*)v1, 0x30);
    At<u64>(loc8, 0x3C) = 0x0;
    At<u32>(loc8, 0x44) = 0x0;
    At<u32>(loc8, 0x38) = v2;
    u64 v4 = (u64)(s32)self->mUnk40;
    At<u64>(loc8, 0x30) = v3;
    u64 m11;
    if ((u32)v4 == 0) {
        m11 = 0x0;
    } else {
        u64 v5 = self->mUnk70;
        u64 t0 = (u64)(v4 << 4);
        u64 t1 = (u64)(t0 - 0x10ull);
        u64 m4;
        u64 l0 = v5;
        u64 l1 = t1;
        for (;;) {  // warm
            u64 v6 = At<u64>((void*)l0, 0x0);  // cold
            u64 r1 = Fn_71000F43E0(a1, v6, (loc8 + 0x0));  // cold
            if ((((u32)r1 >> 0) & 1) != 0) {  // cold
                m4 = r1;  // cold
                break;  // cold
            } else {
                if (l1 != 0) {  // cold
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;  // cold
                    u64 nl1 = (u64)(u64)(u8*)l1 - 0x10;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;  // cold
                } else {
                    m4 = r1;  // cold
                    break;  // cold
                }
            }
        }
        m11 = m4;
    }
    u32 t2 = (u32)((u32)m11 & 0x1u);
    return t2;
}
