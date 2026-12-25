// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71000F6984(void*) __asm__("Fn_71000F6984");
void Fn_710016BDA0(void*) __asm__("Fn_710016BDA0");
void Fn_7100D59E90(void*) __asm__("Fn_7100D59E90");
void Fn_7100D5A838(void*) __asm__("Fn_7100D5A838");
u64 Fn_7100D5F034(void*) __asm__("Fn_7100D5F034");
void Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj17950 {
    u8 mPad0[0x638];
    u64 mUnk638;  // 0x638
    u8 mPad640[0x340];
    u64 mUnk980;  // 0x980
    u8 mPad988[0x8];
    u64 mUnk990;  // 0x990
    u8 mPad998[0x8];
    u64 mUnk9A0;  // 0x9A0
    u8 mPad9A8[0x5F0];
    u64 mUnkF98;  // 0xF98
    u8 mPadFA0[0x8];
    u64 mUnkFA8;  // 0xFA8
};

u64 Fn_7100017950(Obj17950* self) __asm__("Fn_7100017950");

// 0x7100017950
u64 Fn_7100017950(Obj17950* self) {
    Fn_71000F6984((u8*)self + 0x868);
    Fn_7100D59E90((u8*)self + 0xFB0);
    u64 v0 = self->mUnkFA8;
    u32 m1;
    u32 t1 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m1 = t1;
    if (!((s32)m1 > (s32)0x0u)) {
        u64 v1 = self->mUnkFA8;
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x8);
        ((void (*)(u64))v3)(v1);
    }
    u64 v4 = self->mUnkF98;
    Fn_Free(v4);
    Fn_7100D5A838((u8*)self + 0x9B0);
    u64 v5 = self->mUnk9A0;
    u32 m9;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t5;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v6 = self->mUnk9A0;  // warm 1
        u64 v7 = At<u64>((void*)v6, 0x0);  // cold
        u64 v8 = At<u64>((void*)v7, 0x8);  // cold
        ((void (*)(u64))v8)(v6);  // cold
    }
    u64 v9 = self->mUnk990;
    u32 m17;
    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m17 = t9;
    if ((s32)m17 <= (s32)0x0u) {
        u64 v10 = self->mUnk990;  // cold
        u64 v11 = At<u64>((void*)v10, 0x0);  // cold
        u64 v12 = At<u64>((void*)v11, 0x8);  // cold
        ((void (*)(u64))v12)(v10);  // cold
    }
    u64 v13 = self->mUnk980;
    u32 m25;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m25 = t13;
    if ((s32)m25 <= (s32)0x0u) {
        u64 v14 = self->mUnk980;  // cold
        u64 v15 = At<u64>((void*)v14, 0x0);  // cold
        u64 v16 = At<u64>((void*)v15, 0x8);  // cold
        ((void (*)(u64))v16)(v14);  // cold
    }
    Fn_710016BDA0((u8*)self + 0x868);
    u64 v17 = self->mUnk638;
    u32 m33;
    u32 t17 = __atomic_sub_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m33 = t17;
    if ((s32)m33 <= (s32)0x0u) {
        u64 v18 = self->mUnk638;  // warm 1
        u64 v19 = At<u64>((void*)v18, 0x0);  // warm 1
        u64 v20 = At<u64>((void*)v19, 0x8);  // warm 1
        ((void (*)(u64))v20)(v18);  // warm 1
    }
    return Fn_7100D5F034(self);
}
