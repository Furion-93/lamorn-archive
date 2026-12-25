// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj2E3C40 {
    u32 mUnk00;  // 0x00
};

void Fn_71002E3C40(Obj2E3C40* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_71002E3C40");

// 0x71002E3C40
void Fn_71002E3C40(Obj2E3C40* self, u64 a1, u64 a2, u64 a3) {
    if (!((u64)(u64)((u8*)self + 0x4) > (u64)a1)) {
        if (!((u8*)a2 == (u8*)a3)) {
            u64 v0 = (u64)(s32)self->mUnk00;
            u64 t0 = (u64)((u64)a2 - (u64)a3);
            u64 t1 = (u64)((u64)(u64)((u8*)self + 0x4) + (v0 << 2));
            if (!(t1 < (u64)a1)) {
                if (t1 != (u64)a1) {
                    u64 t2 = (u64)((u64)(u64)self + (v0 << 2));  // warm 10
                    u64 t3 = (u64)((s64)t0 >> 2);  // warm 10
                    u8* l0 = (u8*)(t2);  // warm 10
                    for (;;) {  // warm 10
                        u32 v1 = At<u32>(l0, 0x0);
                        u64 t4 = (u64)(l0) + (t3 << 2);
                        At<u32>((void*)t4, 0x0) = v1;
                        if (l0 == (u8*)a1) {
                            break;
                        } else {
                            l0 = (u8*)((u64)(u64)l0 - 0x4);
                            continue;
                        }
                    }
                }
                if (!((u64)a2 == (u64)a3)) {
                    u64 l1 = a1;
                    u64 l2 = a2;
                    for (;;) {
                        u32 v2 = At<u32>((void*)l2, -0x4);
                        At<u32>((void*)l1, 0x0) = v2;
                        if ((u64)(u64)((u8*)l2 - 0x4) != (u64)a3) {
                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                            u64 nl2 = (u64)(u64)(u8*)l2 - 0x4;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u32 v3 = self->mUnk00;
                u64 t5 = (u64)(t0 >> 2);
                u32 t6 = (u32)(v3 + (u32)t5);
                self->mUnk00 = t6;
            }
        }
    }
}
