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

void Fn_7100DAE364(void*, u64) __asm__("Fn_7100DAE364");
void Fn_7100DAE46C(void*, void*) __asm__("Fn_7100DAE46C") NOCAPTURE;
Result Fn_7100DAE500(void*, void*, void*, void*) __asm__("Fn_7100DAE500") NOCAPTURE;
void Fn_7100DAE590(void*, u64) __asm__("Fn_7100DAE590");
u64 Fn_7100DAE80C(void*, u64, u64, u64) __asm__("Fn_7100DAE80C");
u64 Fn_7100DAF72C(void*, u64) __asm__("Fn_7100DAF72C");
u64 Fn_7100DAF740(void*, u64) __asm__("Fn_7100DAF740");

struct ObjDAE240 {
    u32 mUnk00;  // 0x00
};

u64 InitDAE240(ObjDAE240* self, u64 a1, u64 a2, u64 a3, u64 a4);

// 0x7100DAE240
u64 InitDAE240(ObjDAE240* self, u64 a1, u64 a2, u64 a3, u64 a4) {
    alignas(16) u8 loc10[0x20];
    alignas(4) u8 locC[0x4];
    u32 v0 = self->mUnk00;
    Fn_7100DAE364((u8*)self + 0x50, (u64)v0);
    u32 v1 = self->mUnk00;
    At<u32>(loc10, 0x1C) = 0x0;
    if (!(v1 == 0)) {
        u64 l0 = 0x0;
        for (;;) {
            u64 r1 = Fn_7100DAF72C((u8*)self + 0x10, (u64)(u32)l0);
            At<u32>(loc10, 0x18) = (u32)r1;
            u64 r2 = Fn_7100DAF740((u8*)self + 0x10, (u64)(u32)l0);
            At<u32>(loc10, 0x14) = (u32)r2;
            u32 t0 = (u32)(((u32)l0 == 0x0u) ? 1 : 0);
            At<u32>(locC, 0x0) = t0;
            new ((loc10 + 0x0)) Result(Fn_7100DAE500((locC + 0x0), (loc10 + 0x1C), (loc10 + 0x18), (loc10 + 0x14)));
            Fn_7100DAE46C((u8*)self + 0x50, (loc10 + 0x0));
            u64 v2 = At<u64>(loc10, 0x8);
            u32 m1;
            for (;;) {
                u32 t1 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
                u32 t2 = (u32)(t1 - 0x1u);
                u32 t3 = t1;
                u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t4 != 0) {
                    continue;
                } else {
                    m1 = t2;
                    break;
                }
            }
            if (!((s32)m1 > (s32)0x0u)) {
                u64 v3 = At<u64>(loc10, 0x8);
                u64 v4 = At<u64>((void*)v3, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x8);
                ((void (*)(u64))v5)(v3);
            }
            u32 v6 = At<u32>(loc10, 0x1C);
            u32 t5 = (u32)(v6 + 0x1u);
            u32 v7 = self->mUnk00;
            At<u32>(loc10, 0x1C) = t5;
            if (t5 < v7) {
                l0 = (u64)t5;
                continue;
            } else {
                break;
            }
        }
    }
    Fn_7100DAE590(self, a1);
    return Fn_7100DAE80C(self, a2, a3, a4);
}
