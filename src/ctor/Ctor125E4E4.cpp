// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj125E4E4 {
    u32 mUnk00;  // 0x00
};

void Fn_710125E4E4(Obj125E4E4* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_710125E4E4");

// 0x710125E4E4
void Fn_710125E4E4(Obj125E4E4* self, u64 a1, u64 a2, u64 a3) {
    if (!((u64)(u64)((u8*)self + 0x4) > (u64)a1)) {
        if (!((u64)a3 == (u64)a2)) {
            u64 v0 = (u64)(s32)self->mUnk00;
            u64 t0 = (u64)((u64)a3 - (u64)a2);
            u64 t1 = (u64)((u64)(u64)((u8*)self + 0x4) + (v0 << 3));
            if (!(t1 < (u64)a1)) {
                if (!(t1 == (u64)a1)) {
                    u64 t2 = (u64)((u64)(u64)self + (v0 << 3));
                    u64 t3 = (u64)((s64)t0 >> 3);
                    u64 t4 = (u64)(t2 - 0x4ull);
                    u8* l0 = (u8*)(t4);
                    for (;;) {
                        u64 v1 = At<u64>(l0, 0x0);
                        u64 t5 = (u64)&((u64*)(l0))[t3];
                        At<u64>((void*)t5, 0x0) = v1;
                        if (l0 != (u8*)a1) {
                            l0 = (u8*)((u64)(u64)l0 - 0x8);
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                if (!((u8*)a2 == (u8*)a3)) {
                    u8* l1 = (u8*)a1;
                    u8* l2 = (u8*)a2;
                    for (;;) {
                        u64 v2 = At<u64>(l2, 0x0);
                        At<u64>(l1, 0x0) = v2;
                        if ((l2 + 0x8) != (u8*)a3) {
                            u8* nl1 = (u8*)((u64)(u64)l1 + 0x8);
                            u8* nl2 = (u8*)((u64)(u64)l2 + 0x8);
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u32 v3 = self->mUnk00;
                u64 t6 = (u64)(t0 >> 3);
                u32 t7 = (u32)(v3 + (u32)t6);
                self->mUnk00 = t7;
            }
        }
    }
}
