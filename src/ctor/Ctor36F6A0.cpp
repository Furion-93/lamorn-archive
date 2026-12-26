// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 gCountedRecordVtbl0[] __asm__("g_7101788160");
extern u8 Vtable_7101791DD0[] __asm__("g_7101791DD0");
extern u8 gCountedBuffers[] __asm__("g_71018520BC") __attribute__((aligned(4)));
extern u8 gCountedRecordObjects[] __asm__("g_71018520C0") __attribute__((aligned(8)));
u64 FreeGameMemory(u64) __asm__("Fn_71000FBF14");

struct Obj36F6A0 {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mUnk40;  // 0x40
    u8 mUnk41;  // 0x41
    u8 mUnk42;  // 0x42
    u8 mUnk43;  // 0x43
};

u64 Init36F6A0(Obj36F6A0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710036F6A0
u64 Init36F6A0(Obj36F6A0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk10;
    self->mVtable = Vtable_7101791DD0;
    if (v0 != 0) {
        if ((s32)At<u32>((void*)v0, 0x18) >= (s32)1) {  // cold
            f32 l0 = f0;  // cold
            f32 l1 = f1;  // cold
            f32 l2 = f2;  // cold
            f32 l3 = f3;  // cold
            f32 l4 = f4;  // cold
            f32 l5 = f5;  // cold
            f32 l6 = f6;  // cold
            f32 l7 = f7;  // cold
            u64 l8 = (u64)self;  // cold
            u64 l9 = a1;  // cold
            u64 l10 = a2;  // cold
            u64 l11 = 0;  // cold
            u64 l12 = a3;  // cold
            u64 l13 = a4;  // cold
            u64 l14 = a5;  // cold
            u64 l15 = a6;  // cold
            u64 l16 = a7;  // cold
            for (;;) {  // cold
                u8* t0 = (u8*)((u64)&((u64*)(At<u64>((void*)v0, 0x20)))[l11]);  // cold
                u64 v3 = At<u64>(t0, 0);  // cold
                Floats4f r0 = ((Floats4f (*)(u64))(At<u64>(At<u8*>((void*)v3, 0), 0x128)))(v3);  // cold
                u64 v6 = (u64)(s32)At<u32>((void*)v0, 0x18);  // cold
                if ((s64)(u64)((u64)l11 + 0x1) < (s64)v6) {  // cold
                    l0 = r0.f0;  // cold
                    l1 = r0.f1;  // cold
                    l2 = r0.f2;  // cold
                    l3 = r0.f3;  // cold
                    l8 = 0;  // cold
                    l9 = 0;  // cold
                    l11 = (u64)((u64)l11 + 0x1);  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v7 = self->mUnk10;  // warm 1
            if (v7 != 0) {  // warm 1
                __atomic_sub_fetch((u32*)(gCountedBuffers), 1, __ATOMIC_ACQ_REL);  // warm 1
                FreeGameMemory(At<u64>((void*)v7, 0x20));  // warm 1
                FreeGameMemory(v7);  // warm 1
            }
        } else {
            __atomic_sub_fetch((u32*)(gCountedBuffers), 1, __ATOMIC_ACQ_REL);  // warm 1
            FreeGameMemory(At<u64>((void*)v0, 0x20));  // warm 1
            FreeGameMemory(v0);  // warm 1
        }
        self->mUnk10 = 0;  // warm 1
    }
    u64 v10 = self->mUnk20;
    if (v10 != 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)v10, 0), 0x8)))(v10);
    }
    u64 v13 = self->mUnk28;
    self->mUnk20 = 0;
    self->mUnk40 = 0;
    if (v13 != 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)v13, 0), 0x8)))(v13);
    }
    u64 v16 = self->mUnk30;
    self->mUnk28 = 0;
    self->mUnk41 = 0;
    if (v16 != 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)v16, 0), 0x8)))(v16);
    }
    u64 v19 = self->mUnk38;
    self->mUnk30 = 0;
    self->mUnk42 = 0;
    u64 m53;
    if (v19 == 0) {
        m53 = v19;
    } else {
        u64 r8 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v19, 0), 0x8)))(v19);
        m53 = r8;
    }
    u64 v22 = self->mUnk10;
    self->mUnk38 = 0;
    self->mUnk43 = 0;
    self->mVtable = gCountedRecordVtbl0;
    u64 m61;
    if (v22 != 0) {
        __atomic_sub_fetch((u32*)(gCountedBuffers), 1, __ATOMIC_ACQ_REL);  // warm 1
        FreeGameMemory(At<u64>((void*)v22, 0x20));  // warm 1
        u64 r10 = FreeGameMemory(v22);  // warm 1
        self->mUnk10 = 0;  // warm 1
        m61 = r10;  // warm 1
    } else {
        m61 = m53;
    }
    __atomic_sub_fetch((u32*)(gCountedRecordObjects), 1, __ATOMIC_ACQ_REL);
    return m61;
}
