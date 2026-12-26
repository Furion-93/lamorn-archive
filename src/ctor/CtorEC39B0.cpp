// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
// Status M: block order and size differ (the gen_ctor draft repeats the inlined resets). Hand-made states
// (tools/synth/CtorEC39B0.py, equiv --real --no-step-in): REAL-EQUAL, 92 % / 80 % (the rest: freeing an old
// +0x20 block that is always null there); wrong stores, flag bits and owners are caught.
#include "types.h"
#include "util/Heap.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));
void Fn_7100EC3D14(void*, void*) __asm__("Fn_7100EC3D14");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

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

struct Arg1_EC39B0 {
    u64 mUnk00;  // 0x00
};

u32 Fn_7100EC39B0(ObjEC39B0* self, Arg1_EC39B0* a1) __asm__("Fn_7100EC39B0");

// 0x7100EC39B0
u32 Fn_7100EC39B0(ObjEC39B0* self, Arg1_EC39B0* a1) {
    u64 v0 = At<u64>(gNullOwner, 0);
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 1, __ATOMIC_ACQ_REL);
    if (self->mUnk00 != 0) {
        ReleaseRefAtWarm1((u8*)self + 0x8);
        self->mUnk00 = 0;
        self->mUnk08 = v0;
        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 1, __ATOMIC_ACQ_REL);
    }
    ReleaseRefWarm1((void*)v0);
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 1, __ATOMIC_ACQ_REL);
    if (self->mUnk10 != 0) {
        ReleaseRefAtWarm1((u8*)self + 0x18);
        self->mUnk10 = 0;
        self->mUnk18 = v0;
        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 1, __ATOMIC_ACQ_REL);
    }
    ReleaseRefWarm1((void*)v0);
    self->mUnk28 = 0xA;
    u32 t32 = (u32)(((u32)self->mUnk44) & 0xFFFFFFFCu);
    self->mUnk44 = (u8)t32;
    u64 v16 = a1->mUnk00;
    if (v16 == 0) {
        self->mUnk44 = (u8)t32;  // warm 10
        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 1, __ATOMIC_ACQ_REL);  // warm 10
        if (self->mUnk00 != 0) {  // warm 10
            ReleaseRefAtWarm1((u8*)self + 0x8);
            self->mUnk00 = 0;
            self->mUnk08 = v0;
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 1, __ATOMIC_ACQ_REL);
        }
        ReleaseRefWarm1((void*)v0);  // warm 10
        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 1, __ATOMIC_ACQ_REL);  // warm 10
        if (self->mUnk10 != 0) {  // warm 10
            ReleaseRefAtWarm1((u8*)self + 0x18);
            self->mUnk10 = 0;
            self->mUnk18 = v0;
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 1, __ATOMIC_ACQ_REL);
        }
        ReleaseRefWarm1((void*)v0);  // warm 10
    } else {
        u64 r8 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v16, 0), 0x10)))(v16);
        if ((((u32)r8 >> 0) & 1) == 0) {
            u32 t65 = (u32)(((u32)self->mUnk44) & 0xFFFFFFFEu);  // warm 300
            self->mUnk44 = (u8)t65;  // warm 300
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 1, __ATOMIC_ACQ_REL);  // warm 300
            if (self->mUnk00 != 0) {  // warm 300
                ReleaseRefAtWarm1((u8*)self + 0x8);  // warm 300
                self->mUnk00 = 0;  // warm 300
                self->mUnk08 = v0;  // warm 300
                __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 1, __ATOMIC_ACQ_REL);  // warm 300
            }
            ReleaseRefWarm1((void*)v0);  // warm 300
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 1, __ATOMIC_ACQ_REL);  // warm 300
            if (self->mUnk10 != 0) {  // warm 300
                ReleaseRefAtWarm1((u8*)self + 0x18);  // warm 300
                self->mUnk10 = 0;  // warm 300
                self->mUnk18 = v0;  // warm 300
                __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 1, __ATOMIC_ACQ_REL);  // warm 300
            }
            ReleaseRefWarm1((void*)v0);  // warm 300
        } else {
            if (self->mUnk20 == 0) {
                u64 r13 = AllocTagged(1, kAllocTag, 0);
                At<u8>((void*)r13, 0) = 0;
                u64 v49 = self->mUnk20;
                if (v49 != r13) {
                    self->mUnk20 = r13;  // warm 12
                    if (v49 != 0) {  // warm 12
                        HeapFree((void*)v49);  // warm 12
                    }
                }
            }
            Fn_7100EC3D14(self, a1);
            u32 t103 = (u32)(((u32)self->mUnk44) | 1);
            self->mUnk44 = (u8)t103;
        }
    }
    u32 t104 = (u32)(((u32)self->mUnk44) & 1);
    return t104;
}
