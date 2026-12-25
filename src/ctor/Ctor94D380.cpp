// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710094BF08(void*, u64, void*, u64, u64, void*) __asm__("Fn_710094BF08");
void Fn_ReleaseRef5718E0(void*) __asm__("_Z16ReleaseRef5718E0P15RefHolder5718E0");
u64 Fn_SharedArrays545428_D1Ev(void*) __asm__("_ZN18SharedArrays545428D1Ev");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj94D380 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
};

u64 Fn_710094D380(Obj94D380* self, u64 a1, u8* a2, u8* a3) __asm__("Fn_710094D380");

// 0x710094D380
u64 Fn_710094D380(Obj94D380* self, u64 a1, u8* a2, u8* a3) {
    alignas(8) u8 loc68[0x428];
    alignas(8) u8 loc8[0x60];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m8;
    if (t0 != 0xD8u) {
        m8 = (u64)(u64)self;
    } else {
        u32 v1 = At<u32>(a3, 0x8);
        u64 m6;
        if ((s32)v1 < (s32)0x1u) {
            m6 = (u64)(u64)self;
        } else {
            At<u32>(loc68, 0x0) = 0x0;
            At<u8>(loc68, 0x4) = 0x0;
            At<void*>(loc68, 0x420) = (loc68 + 0x10);
            At<u8>(loc8, 0x58) = 0x1;
            u64 v2 = At<u64>(a2, 0x0);
            At<u32>(loc68, 0x8) = 0x0;
            At<u64>(loc68, 0x410) = 0x0;
            At<u64>(loc68, 0x418) = 0x0;
            At<u64>(loc8, 0x0) = v2;
            u32 v3 = At<u32>(a2, 0x8);
            At<u32>(loc8, 0x8) = v3;
            u32 v4 = (u32)At<u8>(a2, 0x3C);
            At<u8>(loc8, 0x3C) = (u8)v4;
            if (!(v4 == 0)) {
                Fn_memcpy((loc8 + 0xC), (u8*)a2 + 0xC, 0x30);
            }
            u64 v5 = At<u64>(a2, 0x40);
            u64 v6 = At<u64>(a2, 0x48);
            At<u64>(loc8, 0x40) = v5;
            At<u64>(loc8, 0x48) = v6;
            u64 v7 = At<u64>(a2, 0x50);
            At<u64>(loc8, 0x50) = v7;
            for (;;) {
                u32 t1 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                u32 t2 = (u32)(t1 + 0x1u);
                u32 t3 = t1;
                u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t4 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u32 v8 = At<u32>(a3, 0x8);
            Fn_710094BF08(self, a1, (loc8 + 0x0), 0x1, (u64)v8, (loc68 + 0x0));
            u32 v9 = (u32)At<u8>(loc8, 0x58);
            if (v9 != 0) {
                Fn_ReleaseRef5718E0((loc8 + 0x0));
            }
            u64 r3 = Fn_SharedArrays545428_D1Ev((loc68 + 0x0));
            m6 = r3;
        }
        m8 = m6;
    }
    return m8;
}
