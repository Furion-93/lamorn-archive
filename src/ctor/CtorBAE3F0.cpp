// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710077D544(void*, void*) __asm__("Fn_710077D544");
void Fn_ReservePacked16HeapArrayNew(void*, u64) __asm__("_Z27ReservePacked16HeapArrayNewP9HeapArrayI8Packed16Em");

struct ObjBAE3F0 {
    u8 mPad0[0x568];
    u64 mUnk568;  // 0x568
    u64 mUnk570;  // 0x570
    u8 mPad578[0x10];
    u32 mUnk588;  // 0x588
};

struct RetBAE3F0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetBAE3F0 InitBAE3F0(ObjBAE3F0* self);

// 0x7100BAE3F0
[[gnu::cold]] RetBAE3F0 InitBAE3F0(ObjBAE3F0* self) {
    RetBAE3F0 ret;
    u64 v0 = (u64)(s32)self->mUnk588;
    ret.mUnk00 = 0x0;
    ret.mUnk08 = 0x0;
    Fn_ReservePacked16HeapArrayNew(&ret, v0);
    u64 v1 = self->mUnk570;
    u64 v2 = self->mUnk568;
    u64 l0 = v2;
    for (;;) {
        if (l0 == v1) {
            break;
        } else {
            u64 v3 = At<u64>((void*)l0, 0x10);
            u64 v4 = At<u64>((void*)l0, 0x18);
            __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            Fn_710077D544(&ret, (u8*)v3 + 0x10);
            u32 m2;
            u32 t5 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m2 = t5;
            if ((s32)m2 <= (s32)0x0u) {
                u64 v5 = At<u64>((void*)v4, 0x0);  // cold
                u64 v6 = At<u64>((void*)v5, 0x8);  // cold
                ((void (*)(u64))v6)(v4);  // cold
            }
            u64 v7 = At<u64>((void*)l0, 0x8);
            l0 = v7;
            continue;
        }
    }
    return ret;
}
