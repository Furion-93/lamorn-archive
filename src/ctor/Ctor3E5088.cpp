// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71018152D8[] __asm__("g_71018152D8");
u64 Fn_b5_Dtor3E51B0(void*) __asm__("_ZN2b510Dtor3E51B0D1Ev");

struct Obj3E5088 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mUnk38;  // 0x38
    u8 mPad39[0x7];
    u64 mUnk40;  // 0x40
    u8 mUnk48;  // 0x48
    u8 mPad49[0x7];
    u64 mUnk50;  // 0x50
    u8 mUnk58;  // 0x58
    u8 mPad59[0x7];
    u64 mUnk60;  // 0x60
    u8 mPad68[0x100];
    u64 mUnk168;  // 0x168
};

void Fn_71003E5088(Obj3E5088* self) __asm__("Fn_71003E5088");

// 0x71003E5088
void Fn_71003E5088(Obj3E5088* self) {
    self->mUnk00 = G_71018152D8;
    ReleaseRefAtWarm1((u8*)self + 0x168);
    Fn_b5_Dtor3E51B0((u8*)self + 0x68);
    u32 v4 = (u32)self->mUnk58;
    if (v4 != 0) {
        u64 v5 = self->mUnk60;  // cold
        if (!(v5 == 0)) {  // cold
            u64 v6 = At<u64>((void*)v5, 0x0);  // cold
            u64 v7 = At<u64>((void*)v6, 0x8);  // cold
            ((u64 (*)(u64))v7)(v5);  // cold
        }
    }
    u32 v8 = (u32)self->mUnk48;
    if (v8 != 0) {
        u64 v9 = self->mUnk50;  // cold
        if (!(v9 == 0)) {  // cold
            u64 v10 = At<u64>((void*)v9, 0x0);  // cold
            u64 v11 = At<u64>((void*)v10, 0x8);  // cold
            ((u64 (*)(u64))v11)(v9);  // cold
        }
    }
    u32 v12 = (u32)self->mUnk38;
    if (v12 != 0) {
        u64 v13 = self->mUnk40;  // cold
        if (!(v13 == 0)) {  // cold
            u64 v14 = At<u64>((void*)v13, 0x0);  // cold
            u64 v15 = At<u64>((void*)v14, 0x8);  // cold
            ((u64 (*)(u64))v15)(v13);  // cold
        }
    }
    u32 v16 = (u32)self->mUnk28;
    if (v16 != 0) {
        u64 v17 = self->mUnk30;  // warm 10
        if (!(v17 == 0)) {  // warm 10
            u64 v18 = At<u64>((void*)v17, 0x0);  // cold
            u64 v19 = At<u64>((void*)v18, 0x8);  // cold
            ((u64 (*)(u64))v19)(v17);  // cold
        }
    }
    self->mUnk00 = G_71017E3790;
    u64 v20 = self->mUnk10;
    u32 m57;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m57 = t5;
    if ((s32)m57 <= (s32)0x0u) {
        u64 v21 = self->mUnk10;  // cold
        u64 v22 = At<u64>((void*)v21, 0x0);  // cold
        u64 v23 = At<u64>((void*)v22, 0x8);  // cold
        ((void (*)(u64))v23)(v21);  // cold
        return;  // cold
    } else {
        return;
    }
}
