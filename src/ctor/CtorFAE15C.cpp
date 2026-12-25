// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjFAE15C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x98];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x28];
    u64 mUnkE0;  // 0xE0
    u8 mPadE8[0x50];
    u64 mUnk138;  // 0x138
};

void GetFAE15C(ObjFAE15C* self);

// 0x7100FAE15C
void GetFAE15C(ObjFAE15C* self) {
    u64 v0 = self->mUnk138;
    u32 m1;
    u32 t1 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m1 = t1;
    if ((s32)m1 <= (s32)0x0u) {
        u64 v1 = self->mUnk138;  // cold
        u64 v2 = At<u64>((void*)v1, 0x0);  // cold
        u64 v3 = At<u64>((void*)v2, 0x8);  // cold
        ((void (*)(u64))v3)(v1);  // cold
    }
    u64 v4 = self->mUnkE0;
    u32 m9;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t5;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v5 = self->mUnkE0;  // warm 1
        u64 v6 = At<u64>((void*)v5, 0x0);  // warm 1
        u64 v7 = At<u64>((void*)v6, 0x8);  // warm 1
        ((void (*)(u64))v7)(v5);  // warm 1
    }
    u64 v8 = self->mUnkB0;
    u32 m17;
    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m17 = t9;
    if ((s32)m17 <= (s32)0x0u) {
        u64 v9 = self->mUnkB0;  // warm 1
        u64 v10 = At<u64>((void*)v9, 0x0);  // warm 1
        u64 v11 = At<u64>((void*)v10, 0x8);  // warm 1
        ((void (*)(u64))v11)(v9);  // warm 1
    }
    u64 v12 = self->mUnk10;
    u32 m25;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m25 = t13;
    if (!((s32)m25 > (s32)0x0u)) {
        u64 v13 = self->mUnk10;
        u64 v14 = At<u64>((void*)v13, 0x0);
        u64 v15 = At<u64>((void*)v14, 0x8);
        ((void (*)(u64))v15)(v13);
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}
