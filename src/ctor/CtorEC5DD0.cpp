// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_7100EC54C4(void*) __asm__("Fn_7100EC54C4");

struct ObjEC5DD0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x1C];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0xC];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0xC];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u16 mUnk98;  // 0x98
};

void Fn_7100EC5DD0(ObjEC5DD0* self) __asm__("Fn_7100EC5DD0");

// 0x7100EC5DD0
void Fn_7100EC5DD0(ObjEC5DD0* self) {
    u64 v0 = (u64)Got_7101822E08;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v1 = self->mUnk08;
    if (!(v1 == 0)) {
        u64 v2 = self->mUnk10;
        u32 m3;
        u32 t5 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m3 = t5;
        if (!((s32)m3 > (s32)0x0u)) {
            u64 v3 = self->mUnk10;
            u64 v4 = At<u64>((void*)v3, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x8);
            ((void (*)(u64))v5)(v3);
        }
        self->mUnk08 = 0x0;
        self->mUnk10 = v0;
        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u32 m22;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m22 = t13;
    if (!((s32)m22 > (s32)0x0u)) {
        u64 v6 = At<u64>((void*)v0, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x8);
        ((void (*)(u64))v7)(v0);
    }
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v8 = self->mUnk18;
    if (!(v8 == 0)) {
        u64 v9 = self->mUnk20;
        u32 m32;
        u32 t21 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m32 = t21;
        if (!((s32)m32 > (s32)0x0u)) {
            u64 v10 = self->mUnk20;
            u64 v11 = At<u64>((void*)v10, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x8);
            ((void (*)(u64))v12)(v10);
        }
        self->mUnk18 = 0x0;
        self->mUnk20 = v0;
        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u32 m51;
    u32 t29 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m51 = t29;
    if (!((s32)m51 > (s32)0x0u)) {
        u64 v13 = At<u64>((void*)v0, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x8);
        ((void (*)(u64))v14)(v0);
    }
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v15 = self->mUnk68;
    if (!(v15 == 0)) {
        ReleaseRefAtWarm1((u8*)self + 0x70);
        self->mUnk68 = 0x0;
        self->mUnk70 = v0;
        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    ReleaseRefWarm1((void*)v0);
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v22 = self->mUnk78;
    if (!(v22 == 0)) {
        u64 v23 = self->mUnk80;
        u32 m90;
        u32 t53 = __atomic_sub_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m90 = t53;
        if (!((s32)m90 > (s32)0x0u)) {
            u64 v24 = self->mUnk80;
            u64 v25 = At<u64>((void*)v24, 0x0);
            u64 v26 = At<u64>((void*)v25, 0x8);
            ((void (*)(u64))v26)(v24);
        }
        self->mUnk78 = 0x0;
        self->mUnk80 = v0;
        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u32 m109;
    u32 t61 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m109 = t61;
    if (!((s32)m109 > (s32)0x0u)) {
        u64 v27 = At<u64>((void*)v0, 0x0);
        u64 v28 = At<u64>((void*)v27, 0x8);
        ((void (*)(u64))v28)(v0);
    }
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v29 = self->mUnk88;
    if (!(v29 == 0)) {
        ReleaseRefAtWarm1((u8*)self + 0x90);
        self->mUnk88 = 0x0;
        self->mUnk90 = v0;
        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    ReleaseRefWarm1((void*)v0);
    self->mUnk28 = 0x0;
    At<u64>(self, 0x2C) = 0xFFFFFFFFFFFFFFFF;
    Fn_7100EC54C4((u8*)self + 0x38);
    self->mUnk48 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk98 = 0x0;
}
