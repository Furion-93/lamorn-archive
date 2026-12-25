// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002ED5C4(void*) __asm__("Fn_71002ED5C4");
void Fn_7100AEA414(void*) __asm__("Fn_7100AEA414");
void Fn_7100AEA468(void*) __asm__("Fn_7100AEA468");
void Fn_7100AEA4CC(void*) __asm__("Fn_7100AEA4CC");
void Fn_7100AEA538(void*) __asm__("Fn_7100AEA538");
void Fn_Free(u64) __asm__("_Z4FreePv");

struct ObjAEA310 {
    u8 mPad0[0x220];
    u64 mUnk220;  // 0x220
    u8 mPad228[0x60];
    u64 mUnk288;  // 0x288
    u8 mPad290[0x30];
    u64 mUnk2C0;  // 0x2C0
    u8 mPad2C8[0x318];
    u64 mUnk5E0;  // 0x5E0
    u8 mPad5E8[0x8];
    u64 mUnk5F0;  // 0x5F0
    u8 mPad5F8[0x28];
    u64 mUnk620;  // 0x620
};

u64 Fn_7100AEA310(ObjAEA310* self) __asm__("Fn_7100AEA310");

// 0x7100AEA310
u64 Fn_7100AEA310(ObjAEA310* self) {
    u64 v0 = self->mUnk620;
    if (v0 != 0) {
        self->mUnk620 = 0x0;  // warm 1
        u64 v1 = At<u64>((void*)v0, 0x0);  // cold
        u64 v2 = At<u64>((void*)v1, 0x8);  // cold
        ((void (*)(u64))v2)(v0);  // cold
    }
    u64 v3 = self->mUnk5F0;
    u32 m7;
    u32 t1 = __atomic_sub_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m7 = t1;
    if ((s32)m7 <= (s32)0x0u) {
        u64 v4 = self->mUnk5F0;  // cold
        u64 v5 = At<u64>((void*)v4, 0x0);  // cold
        u64 v6 = At<u64>((void*)v5, 0x8);  // cold
        ((void (*)(u64))v6)(v4);  // cold
    }
    u64 v7 = self->mUnk5E0;
    u32 m15;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m15 = t5;
    if ((s32)m15 <= (s32)0x0u) {
        u64 v8 = self->mUnk5E0;  // cold
        u64 v9 = At<u64>((void*)v8, 0x0);  // cold
        u64 v10 = At<u64>((void*)v9, 0x8);  // cold
        ((void (*)(u64))v10)(v8);  // cold
    }
    Fn_7100AEA468((u8*)self + 0x5C8);
    Fn_7100AEA4CC((u8*)self + 0x470);
    Fn_7100AEA538((u8*)self + 0x2C8);
    u64 v11 = self->mUnk2C0;
    if (v11 != 0) {
        self->mUnk2C0 = 0x0;  // warm 1
        u64 v12 = At<u64>((void*)v11, 0x0);  // warm 1
        u64 v13 = At<u64>((void*)v12, 0x8);  // warm 1
        ((void (*)(u64))v13)(v11);  // warm 1
    }
    u64 v14 = self->mUnk288;
    if (!(v14 == 0)) {
        u64 v15 = At<u64>((void*)v14, 0x0);
        u64 v16 = At<u64>((void*)v15, 0x8);
        ((void (*)(u64, void*))v16)(v14, (u8*)self + 0x280);
    }
    u64 v17 = self->mUnk220;
    self->mUnk288 = 0x0;
    Fn_Free(v17);
    Fn_7100AEA414((u8*)self + 0x1A8);
    return Fn_71002ED5C4(self);
}
