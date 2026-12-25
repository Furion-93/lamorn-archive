// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj689D78 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
};

void* Fn_7100689D78(Obj689D78* self, u8* a1) __asm__("Fn_7100689D78");

// 0x7100689D78
void* Fn_7100689D78(Obj689D78* self, u8* a1) {
    u32 v0 = At<u32>(a1, 0x0);
    self->mUnk00 = v0;
    u64 v1 = self->mUnk08;
    u64 v2 = At<u64>(a1, 0x8);
    if (v1 != v2) {
        u64 v3 = self->mUnk10;  // count 300
        u32 t1 = __atomic_sub_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // count 300
        u32 m1 = t1;
        if ((s32)m1 <= (s32)0x0u) {  // count 50
            u64 v4 = self->mUnk10;  // count 50
            u64 v5 = At<u64>((void*)v4, 0x0);  // count 50
            u64 v6 = At<u64>((void*)v5, 0x8);  // count 50
            ((void (*)(u64))v6)(v4);  // count 50
        }
        u64 v7 = At<u64>(a1, 0x8);  // count 50
        self->mUnk08 = v7;  // count 50
        u64 v8 = At<u64>(a1, 0x10);  // count 50
        self->mUnk10 = v8;  // count 50
        __atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // count 50
    }
    u64 v9 = self->mUnk18;
    u64 v10 = At<u64>(a1, 0x18);
    if (v9 != v10) {
        u64 v11 = self->mUnk20;  // count 300
        u32 t9 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // count 300
        u32 m43 = t9;
        if ((s32)m43 <= (s32)0x0u) {  // count 50
            u64 v12 = self->mUnk20;  // count 50
            u64 v13 = At<u64>((void*)v12, 0x0);  // count 50
            u64 v14 = At<u64>((void*)v13, 0x8);  // count 50
            ((void (*)(u64))v14)(v12);  // count 50
        }
        u64 v15 = At<u64>(a1, 0x18);  // count 50
        self->mUnk18 = v15;  // count 50
        u64 v16 = At<u64>(a1, 0x20);  // count 50
        self->mUnk20 = v16;  // count 50
        __atomic_add_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // count 50
    }
    u32 v17 = (u32)At<u8>(a1, 0x28);
    self->mUnk28 = (u8)v17;
    return self;
}
