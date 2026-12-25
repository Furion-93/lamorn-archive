// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710068F7E0(void*, u64) __asm__("Fn_710068F7E0");
u64 Fn_710074C688(void*, void*) __asm__("Fn_710074C688");
u64 Fn_710074CCE0(void*) __asm__("Fn_710074CCE0");

struct Obj74C574 {
    u8 mData[1];
};

u64 Fn_710074C574(Obj74C574* self, u8* a1) __asm__("Fn_710074C574");

// 0x710074C574
u64 Fn_710074C574(Obj74C574* self, u8* a1) {
    alignas(8) u8 loc8[0x31];
    u64 r0 = Fn_710074C688(self, a1);
    u64 m8;
    if (r0 == 0) {
        m8 = r0;
    } else {
        u64 r1 = Fn_710068F7E0((u8*)a1 + 0x38, 0x1D);
        u64 v0 = At<u64>((void*)r1, 0x8);
        At<u64>(loc8, 0x0) = v0;
        u64 v1 = (u64)(s32)At<u32>((void*)r1, 0x0);
        At<u8>(loc8, 0x30) = 0x0;
        u64 t0 = (u64)&((Stride<16>*)(v0))[v1];
        At<u64>(loc8, 0x8) = t0;
        if (!((u32)v1 == 0)) {
            u64 t1 = (u64)(v1 << 4);
            u64 l0 = t1;
            u64 l1 = (u64)(u64)(u8*)v0 + 0x10;
            for (;;) {
                u64 v2 = At<u64>((void*)l1, -0x10);
                if (v2 == 0) {
                    At<u64>(loc8, 0x0) = l1;
                    u64 t2 = (u64)(l0 - 0x10ull);
                    if (l0 != 0x10ull) {
                        u64 nl0 = t2;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                } else {
                    u64 v3 = At<u64>((void*)v2, 0x10);
                    if (v3 != 0) {
                        At<u64>(loc8, 0x10) = v3;
                        At<void*>(loc8, 0x18) = (u8*)v2 + 0x10;
                        At<u64>(loc8, 0x20) = 0x0;
                        At<void*>(loc8, 0x28) = (u8*)v2 + 0x10;
                        At<u8>(loc8, 0x30) = 0x1;
                        break;
                    } else {
                        At<u64>(loc8, 0x0) = l1;
                        u64 t3 = (u64)(l0 - 0x10ull);
                        if (l0 != 0x10ull) {
                            u64 nl0 = t3;
                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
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
        u64 m6;
        for (;;) {
            u32 v4 = (u32)At<u8>(loc8, 0x30);
            if (v4 != 0) {
                u64 r2 = Fn_710074CCE0((loc8 + 0x0));  // cold
                u32 v5 = At<u32>((void*)r2, 0x80);  // cold
                u32 v6 = At<u32>((void*)r0, 0x18);  // cold
                if (v6 != v5) {  // cold
                    continue;
                } else {  // cold
                    m6 = r2;
                    break;
                }
            } else {
                m6 = 0x0;
                break;
            }
        }
        m8 = m6;
    }
    return m8;
}
