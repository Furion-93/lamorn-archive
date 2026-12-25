// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: block order and size differ (the gen_ctor draft repeats the inlined resets). Hand-made states
// (tools/synth/CtorEC39B0.py, equiv --real --no-step-in): REAL-EQUAL, 92 % / 80 % (the rest: freeing an old
// +0x20 block that is always null there); wrong stores, flag bits and owners are caught.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
void Fn_7100EC3D14(void*, void*) __asm__("Fn_7100EC3D14");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjEC39B0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x18];
    u8 mUnk44;  // 0x44
};

u32 Fn_7100EC39B0(ObjEC39B0* self, u8* a1) __asm__("Fn_7100EC39B0");

// 0x7100EC39B0
u32 Fn_7100EC39B0(ObjEC39B0* self, u8* a1) {
    u64 v0 = At<u64>(G_7101822E08, 0);
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v1 = self->mUnk00;
    if (!(v1 == 0)) {
        ReleaseRefAtWarm1((u8*)self + 0x8);
        self->mUnk00 = 0x0;
        self->mUnk08 = v0;
        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    ReleaseRefWarm1((void*)v0);
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v8 = self->mUnk10;
    if (!(v8 == 0)) {
        ReleaseRefAtWarm1((u8*)self + 0x18);
        self->mUnk10 = 0x0;
        self->mUnk18 = v0;
        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    ReleaseRefWarm1((void*)v0);
    self->mUnk28 = 0xA;
    u32 v15 = (u32)self->mUnk44;
    u32 t32 = (u32)(v15 & 0xFFFFFFFCu);
    self->mUnk44 = (u8)t32;
    u64 v16 = At<u64>(a1, 0x0);
    if (v16 == 0) {
        self->mUnk44 = (u8)t32;  // warm 10
        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
        u64 v17 = self->mUnk00;  // warm 10
        if (!(v17 == 0)) {  // warm 10
            ReleaseRefAtWarm1((u8*)self + 0x8);
            self->mUnk00 = 0x0;
            self->mUnk08 = v0;
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        ReleaseRefWarm1((void*)v0);  // warm 10
        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
        u64 v24 = self->mUnk10;  // warm 10
        if (!(v24 == 0)) {  // warm 10
            ReleaseRefAtWarm1((u8*)self + 0x18);
            self->mUnk10 = 0x0;
            self->mUnk18 = v0;
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        ReleaseRefWarm1((void*)v0);  // warm 10
    } else {
        u64 v31 = At<u64>((void*)v16, 0x0);
        u64 v32 = At<u64>((void*)v31, 0x10);
        u64 r8 = ((u64 (*)(u64))v32)(v16);
        if ((((u32)r8 >> 0) & 1) == 0) {
            u32 v33 = (u32)self->mUnk44;  // warm 300
            u32 t65 = (u32)(v33 & 0xFFFFFFFEu);  // warm 300
            self->mUnk44 = (u8)t65;  // warm 300
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 300
            u64 v34 = self->mUnk00;  // warm 300
            if (!(v34 == 0)) {  // warm 300
                ReleaseRefAtWarm1((u8*)self + 0x8);  // warm 300
                self->mUnk00 = 0x0;  // warm 300
                self->mUnk08 = v0;  // warm 300
                __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 300
            }
            ReleaseRefWarm1((void*)v0);  // warm 300
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 300
            u64 v41 = self->mUnk10;  // warm 300
            if (!(v41 == 0)) {  // warm 300
                ReleaseRefAtWarm1((u8*)self + 0x18);  // warm 300
                self->mUnk10 = 0x0;  // warm 300
                self->mUnk18 = v0;  // warm 300
                __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 300
            }
            ReleaseRefWarm1((void*)v0);  // warm 300
        } else {
            u64 v48 = self->mUnk20;
            if (!(v48 != 0)) {
                u64 r13 = Fn__ZnwmPKcPv(0x1, G_71013B3A56, 0x0);
                At<u8>((void*)r13, 0x0) = 0x0;
                u64 v49 = self->mUnk20;
                if (v49 != r13) {
                    self->mUnk20 = r13;  // warm 12
                    if (!(v49 == 0)) {  // warm 12
                        HeapFree((void*)v49);  // warm 12
                    }
                }
            }
            Fn_7100EC3D14(self, a1);
            u32 v56 = (u32)self->mUnk44;
            u32 t103 = (u32)(v56 | 0x1u);
            self->mUnk44 = (u8)t103;
        }
    }
    u32 v57 = (u32)self->mUnk44;
    u32 t104 = (u32)(v57 & 0x1u);
    return t104;
}
